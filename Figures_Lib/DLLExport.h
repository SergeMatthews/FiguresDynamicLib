#ifndef _DLLEXPORT_H_
#define _DLLEXPORT_H_

#ifdef FIGURESLIB_EXPORTS
#define FIGURESLIB_API __declspec(dllexport)
#else
#define FIGURESLIB_API	__declspec(dllimport)
#endif

#endif
