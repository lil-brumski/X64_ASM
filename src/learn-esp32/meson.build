sources = []
sources += files('main.cpp')

Ui = custom_target('Ui',
    input : 'ui/learn-esp32.slint',
    output : 'learn-esp32.h',
    command : [slint_compiler, '@INPUT@', '-o', '@OUTPUT@', '--format', 'cpp', '--style', 'fluent'],
)

if not is_wasm
    executable('learn-esp32',
        sources,
        Ui,
        dependencies: [slint_lib, fontconfig_dep, json_dep, termcolor_dep, httplib_dep],
    )
    executable('learn32',
        'client.cpp',
        dependencies: [httplib_dep, json_dep, termcolor_dep],
    )
else
    executable('learn-esp32',
        sources,
        Ui,
        dependencies: [slint_lib, json_dep],
        link_args : ['-sFETCH']
    )
endif