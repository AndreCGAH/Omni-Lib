#pragma once

#ifdef OMNILIB_EXPORTS
#define CGLIB_API __declspec(dllexport)
#else
#define CGLIB_API __declspec(dllimport)
#endif

#define CGLIBEXPORT extern "C" CGLIB_API

CGLIBEXPORT void HelloWorldTest();