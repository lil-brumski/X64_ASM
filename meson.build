project('LearningX64',
  'c',
  'cpp',
  version : '2026.12.22',
  default_options : [
    'warning_level=3',
    'cpp_std=c++26',
  ],
)

opencv_dep = dependency('opencv4', version : '>=4.6')
cppzmq_dep = dependency('cppzmq', version : '>=4.0')
termcolor_dep = dependency('termcolor')
sfml_dep = dependency('sfml-all', version : '>=2.6.2')
proto_dep = dependency('protobuf', required : false)

slint_dep = dependency('Slint',
  version : '>=1.19.1',
  method : 'cmake',
  modules : ['Slint::Slint', 'Slint::slint_cpp'],
)
slint_compiler = find_program('slint-compiler')
slint_lib = declare_dependency(
  dependencies: [
    slint_dep, meson.get_compiler('cpp').find_library('slint_cpp', dirs: slint_compiler.full_path().replace('bin/slint-compiler', 'lib'))
  ],
)

if proto_dep.found()
  #stuff
else
  #stuff
endif

subdir('src/learn-esp32')