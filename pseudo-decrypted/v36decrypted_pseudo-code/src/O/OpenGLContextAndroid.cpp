//
// Group: OpenGLContextAndroid
// Total functions: 3
//

//----- (00000000009AFAE0) ----------------------------------------------------
void __fastcall OpenGLContextAndroid::~OpenGLContextAndroid(OpenGLContext *a1)
{
  OpenGLContext::~OpenGLContext(a1);
  ___ZdlPv(a1);
}
// 893538: using guessed type void OpenGLContext::~OpenGLContext(OpenGLContext *__hidden this);

//----- (0000000000A11854) ----------------------------------------------------
bool __fastcall OpenGLContextAndroid::setCurrentContext(_QWORD *a1)
{
  return __eglMakeCurrent(a1[7], a1[8], a1[8], a1[6]) != 0;
}
// 180DE0: using guessed type __int64 __fastcall __eglMakeCurrent(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (0000000000A2C88C) ----------------------------------------------------
__int64 __fastcall OpenGLContextAndroid::getImplData(__int64 a1)
{
  return a1 + 48;
}
