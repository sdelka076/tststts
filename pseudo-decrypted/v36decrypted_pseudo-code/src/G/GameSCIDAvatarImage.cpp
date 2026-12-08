//
// Group: GameSCIDAvatarImage
// Total functions: 4
//

//----- (0000000000317B04) ----------------------------------------------------
// Alternative name is '_ZN19GameSCIDAvatarImageC1E6String'
__int64 __fastcall GameSCIDAvatarImage::GameSCIDAvatarImage(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x0

  v2 = (a1 + 1);
  String::String(a1 + 1);
  *a1 = 0;
  v5 = String::operator=(v2, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  return String::operator=(v5, a2);
}

//----- (00000000005C4BC0) ----------------------------------------------------
long double __fastcall GameSCIDAvatarImage::getUVs(__int64 a1, _OWORD *a2)
{
  *a2 = xmmword_B99840;
  return *&xmmword_B99840;
}
// B99840: using guessed type __int128 xmmword_B99840;

//----- (00000000006D0214) ----------------------------------------------------
void __fastcall GameSCIDAvatarImage::setGLImage(__int64 *a1, __int64 a2)
{
  void *v2; // x21

  v2 = *a1;
  if ( *a1 )
  {
    GLImage::~GLImage(*a1);
    ___ZdlPv(v2);
  }
  *a1 = a2;
}

//----- (00000000006E661C) ----------------------------------------------------
// Alternative name is '_ZN19GameSCIDAvatarImageD1Ev'
void __fastcall GameSCIDAvatarImage::~GameSCIDAvatarImage(__int64 *a1)
{
  void *v1; // x20
  __int64 v3; // x0

  v1 = *a1;
  if ( *a1 )
  {
    GLImage::~GLImage(*a1);
    ___ZdlPv(v1);
  }
  *a1 = 0;
  v3 = String::operator=((a1 + 1), &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  String::~String(v3);
}
