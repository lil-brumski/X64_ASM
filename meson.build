project('LearningX64',
  'c',
  'cpp',
  version : '2026.12.22',
  default_options : [
    'warning_level=3',
    'cpp_std=c++26',
  ],
)

is_wasm = host_machine.system() == 'emscripten'

if not is_wasm
  cppzmq_dep = dependency('cppzmq',
    version : '>=4.0',
    method : 'cmake',
  )
  termcolor_dep = dependency('termcolor',
    method : 'cmake',
  )
  json_dep = dependency('nlohmann_json',
    version : '>=3.12.0',
    method : 'cmake',
  )
  httplib_dep = dependency('httplib',
    version : '>=0.72.0',
    method : 'cmake',
  )
  opencv_dep = dependency('opencv4', version : '>=4.6')
endif

find_program('pkg-config')

json_dep = dependency('nlohmann_json',
  version : '>=3.12.0',
  method : 'pkg-config',
)

slint_dep = dependency('Slint',
  version : '>=1.19.1',
  method : 'cmake',
  modules : ['Slint::Slint', 'Slint::slint_cpp'],
)
slint_compiler = find_program('slint-compiler', native : true)

if not is_wasm
  slint_lib = declare_dependency(
    dependencies: [
      slint_dep, meson.get_compiler('cpp').find_library('slint_cpp',
                 dirs: [slint_compiler.full_path().replace('bin/slint-compiler', 'lib'),
                        slint_compiler.full_path().replace('bin/slint-compiler', 'lib64')], required : true)
    ],
  )
else
  slint_lib = declare_dependency(
    dependencies: [
      slint_dep, meson.get_compiler('cpp').find_library('slint_cpp', dirs: get_option('cmake_prefix_path')[0] / 'lib')
    ]
  )
endif

subdir('src/learn-esp32')