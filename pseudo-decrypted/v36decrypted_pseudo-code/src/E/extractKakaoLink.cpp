//
// Group: extractKakaoLink
// Total functions: 1
//

//----- (000000000063D210) ----------------------------------------------------
void __usercall extractKakaoLink(char *a1@<X0>, __int64 a2@<X8>)
{
  int v4; // w0
  int v5[4]; // [xsp+8h] [xbp-58h] BYREF
  int v6[4]; // [xsp+18h] [xbp-48h] BYREF
  int v7[4]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v8; // [xsp+38h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = String::indexOf(a1, &DEEP_LINK_KAKAO_SCHEME);
  if ( v4 < 0 )
  {
    String::String(a2, a1);
  }
  else
  {
    String::substring(a1, DEEP_LINK_KAKAO_SCHEME + v4, v7);
    if ( String::startsWith(v7, "//") )
    {
      String::substring(v7, 2, v6);
      String::operator=(v7, v6);
      String::~String(v6);
      if ( String::startsWith(v7, "link?") )
      {
        String::substring(v7, 5, v5);
        String::operator=(v7, v5);
        String::~String(v5);
      }
    }
    String::String(a2, v7);
    String::~String(v7);
  }
}
// 11F35A8: using guessed type int DEEP_LINK_KAKAO_SCHEME;
