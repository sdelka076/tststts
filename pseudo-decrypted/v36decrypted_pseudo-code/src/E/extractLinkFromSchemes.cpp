//
// Group: extractLinkFromSchemes
// Total functions: 1
//

//----- (0000000000532A4C) ----------------------------------------------------
void __usercall extractLinkFromSchemes(char *a1@<X0>, char *a2@<X8>)
{
  bool v4; // w21
  bool v5; // w21
  bool v6; // w21
  bool v7; // w21
  unsigned __int8 v8; // w8
  int v9[4]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v10[2]; // [xsp+18h] [xbp-98h] BYREF
  int v11[4]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v12[2]; // [xsp+38h] [xbp-78h] BYREF
  int v13[4]; // [xsp+48h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+58h] [xbp-58h] BYREF
  int v15[4]; // [xsp+68h] [xbp-48h] BYREF
  _QWORD v16[3]; // [xsp+78h] [xbp-38h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&DEEP_LINK_URL_SCHEME_ED, ":", v16);
  v4 = String::startsWith(a1, v16);
  String::~String(v16);
  if ( v4 )
  {
    operator+(&DEEP_LINK_URL_SCHEME_ED, ":", v15);
    extractLink(a1, v15, a2);
    String::~String(v15);
  }
  else
  {
    operator+(&DEEP_LINK_URL_SCHEME, ":", v14);
    v5 = String::startsWith(a1, v14);
    String::~String(v14);
    if ( v5 )
    {
      operator+(&DEEP_LINK_URL_SCHEME, ":", v13);
      extractLink(a1, v13, a2);
      String::~String(v13);
    }
    else
    {
      operator+(&DEEP_LINK_URL_SCHEME_CN, ":", v12);
      v6 = String::startsWith(a1, v12);
      String::~String(v12);
      if ( v6 )
      {
        operator+(&DEEP_LINK_URL_SCHEME_CN, ":", v11);
        extractLink(a1, v11, a2);
        String::~String(v11);
      }
      else if ( (LogicVersion::isChinaVersion() & 1) != 0
             && g_androidAppStore == 34
             && (operator+(&DeeplinkManager::DEEP_LINK_URL_SCHEME_TENCENT, ":", v10),
                 v7 = String::startsWith(a1, v10),
                 String::~String(v10),
                 v7) )
      {
        operator+(&DeeplinkManager::DEEP_LINK_URL_SCHEME_TENCENT, ":", v9);
        extractLink(a1, v9, a2);
        String::~String(v9);
      }
      else if ( (String::contains(a1, &DEEP_LINK_KAKAO_SCHEME) & 1) != 0 )
      {
        extractKakaoLink(a1, a2);
      }
      else
      {
        v8 = atomic_load(&`guard variable for'extractLinkFromSchemes(String const&)::EMPTY_STRING);
        if ( (v8 & 1) == 0 )
        {
          if ( ____cxa_guard_acquire(&`guard variable for'extractLinkFromSchemes(String const&)::EMPTY_STRING) )
          {
            String::String(
              &extractLinkFromSchemes(String const&)::EMPTY_STRING,
              str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_702);
            ____cxa_atexit(String::~String, &extractLinkFromSchemes(String const&)::EMPTY_STRING, &_dso_handle_const);
            ____cxa_guard_release(&`guard variable for'extractLinkFromSchemes(String const&)::EMPTY_STRING);
          }
        }
        String::String(a2, &extractLinkFromSchemes(String const&)::EMPTY_STRING);
      }
    }
  }
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// DEA54C: using guessed type int g_androidAppStore;
// 11F35A8: using guessed type int DEEP_LINK_KAKAO_SCHEME;
// 11F6660: using guessed type char `guard variable for'extractLinkFromSchemes(String const&)::EMPTY_STRING;
