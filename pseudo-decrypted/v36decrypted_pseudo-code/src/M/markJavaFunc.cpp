//
// Group: markJavaFunc
// Total functions: 1
//

//----- (000000000051DB18) ----------------------------------------------------
_QWORD *__fastcall _markJavaFunc(__int64 a1)
{
  _QWORD *result; // x0
  __int64 v3; // x9
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  String::format(v4, "_markJavaFunc: address %p marked as JavaFunc.");
  String::~String(v4);
  result = ___Znwm(0x18u);
  v3 = g_javaFunctions;
  result[1] = &g_javaFunctions;
  result[2] = a1;
  *result = v3;
  *(v3 + 8) = result;
  *&g_javaFunctions = result;
  ++qword_11FC0B0;
  return result;
}
// 11FC0A0: using guessed type __int128 g_javaFunctions;
// 11FC0B0: using guessed type __int64 qword_11FC0B0;
