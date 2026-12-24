"""The Skyrim look shared by the README and class overview pictures: frame, title ornaments, framed bars and letters.

It is the look of the report site (site/style.css, site/ui/), drawn as plain SVG; tools/frame_art.py draws the ornament.
An image on GitHub loads nothing, so the letters travel inside each picture. They are the regular face of site/fonts.css (Hearth Condensed, derived
from Jost, SIL OFL 1.1, licenses/OFL-1.1.txt), kept here because worker checkouts leave site/ out and every host must
draw the same picture.
"""
from html import escape

import frame_art as art

WIDTH = 840
WHITE, TEXT, DIM, GOLD = '#f4f3ee', '#dddcd6', '#bcbbb3', '#ffe9b0'
LINE, FAINT = '#b4b5af', '#6d6e6a'
TRACK = '#1a1922'
# The level bar's colours along its track, and the light on its upper half; site/style.css has the same.
LEVEL = ((0, '#91bdd3'), (.14, '#69b4cf'), (.28, '#6797bf'), (.46, '#667eb1'), (.64, '#566aa8'), (.82, '#4d5496'), (1, '#4c4e84'))
SHINE = ((0, .08), (.5, .42), (.5, 0))
MIN_FILL = 2.0  # a nonzero share is never drawn thinner than this

# A title's ornament, TITLE_W wide after its fading line; the right one is the same turned round.
TITLE_LINE = 119
SCROLL = f'{art.title_line(TITLE_LINE)}<g transform="translate({TITLE_LINE})">{art.title_knot()}</g>'


def style():
    level = ''.join(f'<stop offset="{at:g}" stop-color="{colour}"/>' for at, colour in LEVEL)
    shine = ''.join(f'<stop offset="{at:g}" stop-color="#fff" stop-opacity="{light:g}"/>' for at, light in SHINE)
    return ('<style>@font-face{font-family:"Hearth Condensed";src:url(data:font/woff2;base64,' + FACE + ')}'
            f'text{{font-family:"Hearth Condensed","Futura","Century Gothic","Arial Narrow",sans-serif;font-size:19px;fill:{TEXT};'
            'font-variant-numeric:tabular-nums}'
            f'.t{{font-size:32px;fill:{WHITE}}}.v{{font-size:40px;fill:{WHITE}}}.h{{font-size:17px;fill:{DIM}}}.n{{fill:{WHITE}}}'
            f'.a{{font-size:15px;fill:{GOLD}}}.e{{text-anchor:end}}.m{{text-anchor:middle}}</style>'
            '<defs><linearGradient id="fill" x1="0" y1="0" x2="0" y2="1"><stop offset="0" stop-color="#e4fbff"/>'
            '<stop offset=".45" stop-color="#7fb6dc"/><stop offset="1" stop-color="#35508f"/></linearGradient>'
            f'<linearGradient id="level">{level}</linearGradient>'
            f'<linearGradient id="shine" x1="0" y1="0" x2="0" y2="1">{shine}</linearGradient>'
            f'{art.gradient("steel", art.SILVER, 3, 21)}</defs>')


def framed(height, name, title, body):
    """A whole picture: `body` inside the site's frame, under the title and its two ornaments. The frame's knots take 8 below it."""
    w, h = WIDTH, height + 8
    return '\n'.join([
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{w}" height="{h}" viewBox="0 0 {w} {h}" role="img" aria-label="{escape(name)}">',
        f'<title>{escape(name)}</title>', style(),
        art.frame(w, h, 58, 'fill="#0b0c0d"'),
        f'<g transform="translate(84 32)">{SCROLL}</g><g transform="translate({w - 84} 32) scale(-1 1)">{SCROLL}</g>',
        f'<text class="t m" x="{w // 2}" y="55">{escape(title.upper())}</text>', *body, '</svg>']) + '\n'


def bar(x, y, w, h, part, whole):
    """The site's level bar (site/ui/level.svg), filled to part/whole and never past its track.

    The colours belong to the track, not to the fill: a longer fill uncovers more of the violet end.
    """
    s = h / 24
    end = art.level_end('url(#steel)')
    start, top, room, tall = x + 20.5 * s, y + 5 * s, w - 41 * s, 14 * s
    out = [f'<path d="M{x + 19 * s:g} {y + line * s:g}H{x + w - 19 * s:g}" stroke="{colour}" stroke-width="{1.5 * s:g}"/>'
           for line, colour in ((3, art.TOP), (21, art.LAST))]
    out += [f'<g transform="translate({x:g} {y:g}) scale({s:g})">{end}</g>',
            f'<g transform="translate({x + w:g} {y:g}) scale({-s:g} {s:g})">{end}</g>',
            f'<rect x="{start:.1f}" y="{top:.1f}" width="{room:.1f}" height="{tall:.1f}" fill="{TRACK}"/>']
    if part and whole:
        length = min(max(MIN_FILL, room * part / whole), room)
        size = f'width="{room:.1f}" height="{tall:.1f}"'
        out.append(f'<svg class="fill" x="{start:.1f}" y="{top:.1f}" width="{length:.1f}" height="{tall:.1f}">'
                   f'<rect {size} fill="url(#level)"/><rect {size} fill="url(#shine)"/></svg>')
    return ''.join(out)


FACE = (
        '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'
        'LTsZT2f9BSY8hN9vYCs09gRpqlbM+oNCn80h3b9NjvlLsd6Q8LsR5pEJNgafxmIlcaTwnI/g5/CycOKy8IfizM5/qlsFHPtbpR27'
        'aE3H6GlMo/TruP3Z11sPLrt/ihxeGtatPfHeHfj5Li72hl8ruXsZvOxj5LE3d0X7nnfOXONcgDq/xrcGJJ2/47uT23t8HhCFwqla'
        'Et70TbfrVrWaJK2iN9P7UpIWkHO+Fgk9QmRpyCxrEZwJvSxZK+g/keVb+HihLwtUDF4+KAuWkCxxLJc6rnyN7laKgppKUabc0q4t'
        'j1O7WHHW+C08lOejESbBxo8oDw80Z8dbicyNvf61Wr+FkkpNVXVr/AfEJFpIb7DpYDB6WXRzxkyuZmZGDWFNTL17j+x/aun32oRf'
        'zLPCo2nIlPAzr2krGwYMkYKT2SsSNeZ1KZQcd6NI1PtGTGG8HaaQh98y6O+GyZThd792K9iZC4TiRvYKxI6IhQsQa2JEXYEAWrqi'
        '3daxYXM6B6gNi+VylzwXNvvUTjnou6t6IB/zABSEwdHVxoeQYO6r+2dk5+GmJU/j+KbfTl7Gg61vI+N1g7r06dJXoLlwwHl8sU72'
        '1bgVL3K/nJvz5YubJf1q8M0dX+ScUIs5JYk4BTwSJ++etE+wI88UvIE01CGnr/pqvzArgr9tS08oJRcYE8b/oUoz5CxpWGDoT1qW'
        '1ObfG2D/Q8x32ZRqMn6HGurZ401Wlaco6b4ffhKq3n9NlKKnSATq8Na/aSQnnBcL2iPSUip0z5fzlpn810XqH/f5SBNwGu21pD5A'
        'LnCH40/nWtkFosPGsE13A9AvcY9Nj8GYA69Nr0+Z3D9/4FqafN0McvwDKsvw4yoS/OlbLccFsUTXhBVOaXzmDh7PrlFWTLTVmJe2'
        '5eTbc+CEQ2P9JJm1NF3bnePkdVmLSrRGbaZM46aW6tJY/gwc7ooDh8FD3Idm5hs0/ACmUd5spJfZUjltlrIKg9UWMmcHEwbA9uno'
        '6T54U/VavtgCk++iGXyd6/jTI6erqBkKs64wW6XUF2q9ORn1v/x9wlyS5nLIRLDye7F4/yFC9terRz/RE7iuIZlkP9+pFr+qBr/Z'
        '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'
)
