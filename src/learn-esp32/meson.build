sources = []
sources += files('main.cpp')

Ui = custom_target('Ui',
    input : 'ui/learn-esp32.slint',
    output : 'learn-esp32.h',
    command : [slint_compiler, '@INPUT@', '-o', '@OUTPUT@', '--format', 'cpp', '--style', 'fluent'],
)

executable('learn-esp32',
    sources,
    Ui,
    dependencies: [slint_lib, opencv_dep],
)