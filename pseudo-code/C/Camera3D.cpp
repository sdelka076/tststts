//
// Group: Camera3D
// Total functions: 2
//

//----- (000000000043AA40) ----------------------------------------------------
void __usercall Camera3D::getProjection(float *a1@<X0>, __int64 a2@<X8>, float a3@<S0>)
{
  xMatrix44::createPerspectiveProjection(a2, a1[5], a3, a1[7], a1[8]);
}

//----- (00000000006E33E0) ----------------------------------------------------
void __fastcall Camera3D::read(__int64 a1, __int64 a2)
{
  int v4[4]; // [xsp+0h] [xbp-20h] BYREF

  SCWFileInput::readUTF(a2, v4);
  String::operator=(a1, v4);
  String::~String(v4);
  *(a1 + 16) = SCWFileInput::readFloat(a2);
  *(a1 + 20) = SCWFileInput::readFloat(a2);
  *(a1 + 24) = SCWFileInput::readFloat(a2);
  *(a1 + 28) = SCWFileInput::readFloat(a2);
  *(a1 + 32) = SCWFileInput::readFloat(a2);
}
