constexpr ColorScheme colorInactive = {{
    /* tag_fg:      */ Color({foreground.rgb}, C_ALPHA),
    /* tag_bg:      */ Color({background.rgb}, C_ALPHA),
    /* titlebar_fg: */ Color({foreground.rgb}, C_ALPHA),
    /* titlebar_bg: */ Color({background.rgb}, C_ALPHA),
    /* layout_fg:   */ Color({foreground.rgb}, C_ALPHA),
    /* layout_bg:   */ Color({background.rgb}, C_ALPHA),
    /* status_fg:   */ Color({foreground.rgb}, C_ALPHA),
    /* status_bg:   */ Color({background.rgb}, C_ALPHA),
}};

constexpr ColorScheme colorActive = {{
    /* tag_fg:      */ Color({background.rgb}, 0xff),
    /* tag_bg:      */ Color({color4.rgb}, 0xee),
    /* titlebar_fg: */ Color({foreground.rgb}, C_ALPHA),
    /* titlebar_bg: */ Color({background.rgb}, C_ALPHA),
    /* layout_fg:   */ Color({color4.rgb}, C_ALPHA),
    /* layout_bg:   */ Color({background.rgb}, C_ALPHA),
    /* status_fg:   */ Color({foreground.rgb}, C_ALPHA),
    /* status_bg:   */ Color({background.rgb}, C_ALPHA),
}};
