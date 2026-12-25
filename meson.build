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
  httplib_dep = dependency('httplib',
    version : '>=0.72.0',
    method : 'cmake',
  )
  fontconfig_dep = dependency('fontconfig',
    version : '>=2.15.0',
    method : 'auto',
  )
  opencv_dep = dependency('opencv4', version : '>=4.6')
endif

find_program('pkg-config')

json_dep = dependency('nlohmann_json',
  version : '>=3.12.0',
  method : 'auto',
)

slint_dep = dependency('Slint',
  version : '>=1.19.1',
  method : 'cmake',
  modules : ['Slint::Slint', 'Slint::slint_cpp'],
)
slint_compiler = find_program('slint-compiler', native : true)

slint_dir = get_option('cmake_prefix_path')[0]

  slint_lib = declare_dependency(
    dependencies: [
      slint_dep, meson.get_compiler('cpp').find_library('slint_cpp', dirs: [slint_dir / 'lib64', slint_dir / 'lib']),
    ]
  )
#endif

subdir('src/learn-esp32')