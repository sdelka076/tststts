//
// Group: InputTool
// Total functions: 6
//

//----- (0000000000270CDC) ----------------------------------------------------
// Alternative name is '_ZN9InputToolD1Ev'
_QWORD *__fastcall InputTool::~InputTool(_QWORD *result)
{
  *result = off_D73728;
  return result;
}
// D73728: using guessed type __int64 (__fastcall *off_D73728[3])();

//----- (00000000006072B0) ----------------------------------------------------
// Alternative name is '_ZN9InputToolC1Ev'
_QWORD *__fastcall InputTool::InputTool(_QWORD *result)
{
  *result = off_D73728;
  return result;
}
// D73728: using guessed type __int64 (__fastcall *off_D73728[3])();

//----- (00000000009B8054) ----------------------------------------------------
__int64 InputTool::touchReleased()
{
  return 0;
}

//----- (00000000009BAB88) ----------------------------------------------------
__int64 InputTool::touchMoved()
{
  return 0;
}

//----- (0000000000A1B2D0) ----------------------------------------------------
char *__usercall InputTool::getType@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5932);
}

//----- (0000000000A251F0) ----------------------------------------------------
__int64 InputTool::touchPressed()
{
  return 0;
}
