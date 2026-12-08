//
// Group: HelpshiftTitanHelpshiftConnectionImpl
// Total functions: 15
//

//----- (0000000000997840) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::setPushNotificationToken(__int64 a1, char *a2, int a3)
{
  _BYTE v3[16]; // [xsp+0h] [xbp-10h] BYREF

  String::String(v3, a2, a3);
  titan::com::supercell::titan::HelpshiftTitan::setPushNotificationToken(v3);
  String::~String(v3);
}

//----- (00000000009A682C) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::showFAQSection(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::HelpshiftTitan::showFAQSection(a2);
}

//----- (00000000009A7FD4) ----------------------------------------------------
__int64 HelpshiftTitan::HelpshiftConnectionImpl::getNotificationCount()
{
  time_t v0; // x19
  __int64 result; // x0

  v0 = __time(0);
  if ( __difftime(v0, ZZN14HelpshiftTitan23HelpshiftConnectionImpl20getNotificationCountEvE4last) < 10.0 )
    return ZZN14HelpshiftTitan23HelpshiftConnectionImpl20getNotificationCountEvE5value;
  ZZN14HelpshiftTitan23HelpshiftConnectionImpl20getNotificationCountEvE4last = v0;
  result = titan::com::supercell::titan::HelpshiftTitan::getNotificationCount();
  ZZN14HelpshiftTitan23HelpshiftConnectionImpl20getNotificationCountEvE5value = result;
  return result;
}
// 120ADF8: using guessed type time_t ZZN14HelpshiftTitan23HelpshiftConnectionImpl20getNotificationCountEvE4last;

//----- (00000000009B8638) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::setMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  titan::com::supercell::titan::HelpshiftTitan::setMetadata(a2, a3);
}

//----- (00000000009C0558) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::setWithTagsMatching(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x29
  __int64 v4; // x30
  _DWORD *v7; // x19
  __int64 v8; // x21
  _DWORD v9[4]; // [xsp+0h] [xbp-50h] BYREF
  int v10[4]; // [xsp+10h] [xbp-40h] BYREF
  __int64 v11; // [xsp+40h] [xbp-10h]
  __int64 v12; // [xsp+48h] [xbp-8h]

  if ( a3 >= 1 )
  {
    v11 = v3;
    v12 = v4;
    String::String(v10, a2);
    if ( a3 != 1 )
    {
      v7 = (a2 + 16);
      v8 = a3 - 1LL;
      do
      {
        String::String(v9, ",");
        String::operator+=(v10, v9);
        String::~String(v9);
        String::operator+=(v10, v7);
        --v8;
        v7 += 4;
      }
      while ( v8 );
    }
    titan::com::supercell::titan::HelpshiftTitan::setWithTagsMatching(v10);
    String::~String(v10);
  }
}
// 9C056C: variable 'v3' is possibly undefined
// 9C056C: variable 'v4' is possibly undefined

//----- (00000000009D6EDC) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::setContactUsMode(__int64 a1, unsigned int a2)
{
  titan::com::supercell::titan::HelpshiftTitan::setContactUsMode(a2);
}

//----- (00000000009E3824) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::setInitialUserMessage(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::HelpshiftTitan::setInitialUserMessage(a2);
}

//----- (0000000000A07F10) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::setCustomIssueField(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  titan::com::supercell::titan::HelpshiftTitan::setCustomIssueField(a2, a3, a4);
}

//----- (0000000000A1B77C) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::login(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  titan::com::supercell::titan::HelpshiftTitan::login(a2, a3, a4);
}

//----- (0000000000A27CE4) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::leaveBreadcrumb(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::HelpshiftTitan::leaveBreadcrumb(a2);
}

//----- (0000000000A366DC) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::showSingleFAQ(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::HelpshiftTitan::showSingleFAQ(a2);
}

//----- (0000000000A3A804) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::~HelpshiftConnectionImpl(_QWORD *a1)
{
  HelpshiftTitan::HelpshiftConnection::~HelpshiftConnection(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A3D77C) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::start(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  titan::com::supercell::titan::HelpshiftTitan::start(a2, a3, a4);
}

//----- (0000000000A507A0) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::setSDKLanguage(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::HelpshiftTitan::setSDKLanguage(a2);
}

//----- (0000000000A5C608) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionImpl::setMetadataTags(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x29
  __int64 v4; // x30
  _DWORD *v7; // x19
  __int64 v8; // x21
  _DWORD v9[4]; // [xsp+0h] [xbp-50h] BYREF
  int v10[4]; // [xsp+10h] [xbp-40h] BYREF
  __int64 v11; // [xsp+40h] [xbp-10h]
  __int64 v12; // [xsp+48h] [xbp-8h]

  if ( a3 >= 1 )
  {
    v11 = v3;
    v12 = v4;
    String::String(v10, a2);
    if ( a3 != 1 )
    {
      v7 = (a2 + 16);
      v8 = a3 - 1LL;
      do
      {
        String::String(v9, ",");
        String::operator+=(v10, v9);
        String::~String(v9);
        String::operator+=(v10, v7);
        --v8;
        v7 += 4;
      }
      while ( v8 );
    }
    titan::com::supercell::titan::HelpshiftTitan::setMetadataTags(v10);
    String::~String(v10);
  }
}
// A5C61C: variable 'v3' is possibly undefined
// A5C61C: variable 'v4' is possibly undefined
