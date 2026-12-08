//
// Group: GLOBAL__sub_I_OpenGLContext_cpp
// Total functions: 1
//

//----- (00000000001899A4) ----------------------------------------------------
__int64 _GLOBAL__sub_I_OpenGLContext_cpp()
{
  `anonymous namespace'::s_contexts = 0;
  qword_11F8348 = 0;
  qword_11F8350 = 0;
  return ____cxa_atexit(
           std::vector<std::unique_ptr<OpenGLContext>>::~vector,
           &`anonymous namespace'::s_contexts,
           &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F8340: using guessed type __int64 `anonymous namespace'::s_contexts;
// 11F8348: using guessed type __int64 qword_11F8348;
// 11F8350: using guessed type __int64 qword_11F8350;
