project('visual_studio_code_1_151_1', 'c', version : '1.151.1', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('threads')]

executable('visual_studio_code_1_151_1', 'bin/main.c', 'src/options.c', 'src/input.c', dependencies : deps, install : true)
