//
// Group: TitanWebView
// Total functions: 15
//

//----- (00000000001D0458) ----------------------------------------------------
void __fastcall TitanWebView::hide(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v3; // x0

  v1 = *a1;
  if ( *a1 )
  {
    if ( *(v1 + 17) )
    {
      v3 = *(v1 + 8);
      *(v1 + 36) = 0;
      titan::com::supercell::titan::TitanWebView::hide(v3);
      *(*a1 + 17) = 0;
    }
  }
}

//----- (000000000023D280) ----------------------------------------------------
__int64 __fastcall TitanWebView::isVisible(__int64 a1)
{
  return *(*a1 + 17LL);
}

//----- (0000000000242C90) ----------------------------------------------------
void __fastcall TitanWebView::goBack(__int64 a1)
{
  titan::com::supercell::titan::TitanWebView::goBack(*(*a1 + 8LL));
}

//----- (00000000002B17D4) ----------------------------------------------------
void __fastcall TitanWebView::show(
        __int64 *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        float a6)
{
  __int64 v6; // x8
  __int64 v12; // x8

  v6 = *a1;
  if ( *(*a1 + 36) != a6 )
  {
    titan::com::supercell::titan::TitanWebView::setAlpha(*(v6 + 8), a6);
    v6 = *a1;
  }
  if ( !*(v6 + 17) || *(v6 + 20) != a2 || *(v6 + 24) != a3 || *(v6 + 28) != a4 || *(v6 + 32) != a5 )
  {
    titan::com::supercell::titan::TitanWebView::show(*(v6 + 8), a2, a3, a4, a5);
    v12 = *a1;
    *(v12 + 20) = a2;
    *(v12 + 24) = a3;
    *(v12 + 28) = a4;
    *(v12 + 32) = a5;
    *(v12 + 17) = 1;
  }
}

//----- (00000000002C7B08) ----------------------------------------------------
__int64 __fastcall TitanWebView::isLoading(__int64 a1)
{
  return *(*a1 + 16LL);
}

//----- (000000000039D9CC) ----------------------------------------------------
void __fastcall TitanWebView::addSwipeRightRecognizer(__int64 a1)
{
  titan::com::supercell::titan::TitanWebView::addSwipeRightRecognizer(*(*a1 + 8LL));
}

//----- (0000000000405284) ----------------------------------------------------
_QWORD **__fastcall TitanWebView::setListener(_QWORD **result, __int64 a2)
{
  **result = a2;
  return result;
}

//----- (0000000000563AD0) ----------------------------------------------------
void __fastcall TitanWebView::reload(__int64 a1)
{
  titan::com::supercell::titan::TitanWebView::reload(*(*a1 + 8LL));
}

//----- (00000000006044A4) ----------------------------------------------------
void __fastcall TitanWebView::loadHTML(__int64 a1, char *a2)
{
  __int64 v2; // x19
  _BYTE v3[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*a1 + 8LL);
  String::String(v3, a2);
  titan::com::supercell::titan::TitanWebView::loadHTML(v2, v3);
  String::~String(v3);
}

//----- (000000000065ABC0) ----------------------------------------------------
void __fastcall TitanWebView::moveView(
        __int64 a1,
        char a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  _DWORD *v14; // x9

  titan::com::supercell::titan::TitanWebView::moveView(*(*a1 + 8LL), a2 & 1, a3, a4, a5, a6, a7, a8, a9);
  v14 = *a1;
  v14[5] = a5;
  v14[6] = a6;
  v14[7] = a7;
  v14[8] = a8;
}

//----- (00000000006C5680) ----------------------------------------------------
// Alternative name is '_ZN12TitanWebViewD1Ev'
void __fastcall TitanWebView::~TitanWebView(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x8

  titan::com::supercell::titan::TitanWebView::close(*(*a1 + 8LL));
  v2 = *a1;
  v3 = *(*a1 + 8LL);
  if ( v3 )
  {
    (*(*v3 + 16LL))(v3, *(*a1 + 8LL));
    v2 = *a1;
  }
  v2[1] = 0;
  if ( v2 )
    ___ZdlPv(v2);
  *a1 = 0;
}

//----- (0000000000761878) ----------------------------------------------------
// Alternative name is '_ZN12TitanWebViewC1Eb'
void __fastcall TitanWebView::TitanWebView(__int64 *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  JNIEnv *JniEnvEv; // x0
  JNIEnv *v5; // x21

  v2 = ___Znwm(0x28u);
  *v2 = 0;
  *(v2 + 8) = 0;
  *(v2 + 16) = 0;
  *(v2 + 28) = 0;
  *(v2 + 20) = 0;
  *(v2 + 36) = 0;
  *a1 = v2;
  v3 = ___Znwm(0x10u);
  titan::com::supercell::titan::TitanWebView::TitanWebView(v3);
  *(*a1 + 8) = v3;
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v3[1] )
  {
    v5 = JniEnvEv;
    if ( (JniEnvEv->functions->GetObjectRefType)(JniEnvEv) != 2 )
      v3[1] = v5->functions->NewGlobalRef(v5, v3[1]);
  }
  titan::com::supercell::titan::TitanWebView::setObjPtr(*(*a1 + 8), *a1);
  titan::com::supercell::titan::TitanWebView::init(*(*a1 + 8), 0);
  *(*a1 + 17) = 0;
}

//----- (000000000088CA84) ----------------------------------------------------
void __fastcall TitanWebView::loadURL(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::TitanWebView::loadURL(*(*a1 + 8LL), a2);
}

//----- (00000000009169D4) ----------------------------------------------------
bool __fastcall TitanWebView::canGoBack(__int64 a1)
{
  return titan::com::supercell::titan::TitanWebView::canGoBack(*(*a1 + 8LL));
}

//----- (0000000000940D50) ----------------------------------------------------
void __fastcall TitanWebView::eval(__int64 a1, __int64 a2)
{
  if ( ___ZN8safe_jni9GetJniEnvEv() )
    titan::com::supercell::titan::TitanWebView::eval(*(*a1 + 8LL), a2);
}
