//
// Group: CustomEvent
// Total functions: 3
//

//----- (0000000000530334) ----------------------------------------------------
// Alternative name is '_ZN11CustomEventC1EP10ByteStream'
void __fastcall CustomEvent::CustomEvent(__int64 a1, __int64 a2)
{
  _DWORD *v4; // x21
  _DWORD *v5; // x21
  _DWORD *v6; // x21

  *a1 = 0u;
  *(a1 + 16) = 0u;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  v4 = ___Znwm(0x18u);
  ChronosTextEntry::ChronosTextEntry(v4, a2);
  *(a1 + 8) = v4;
  v5 = ___Znwm(0x18u);
  ChronosTextEntry::ChronosTextEntry(v5, a2);
  *(a1 + 16) = v5;
  v6 = ___Znwm(0x18u);
  ChronosTextEntry::ChronosTextEntry(v6, a2);
  *(a1 + 24) = v6;
}

//----- (0000000000911588) ----------------------------------------------------
__int64 __fastcall CustomEvent::encode(unsigned int **a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, *(a1 + 1));
  ChronosTextEntry::encode(a1[1], a2);
  ChronosTextEntry::encode(a1[2], a2);
  return ChronosTextEntry::encode(a1[3], a2);
}

//----- (0000000000955718) ----------------------------------------------------
long double __fastcall CustomEvent::destruct(__int64 a1)
{
  _DWORD *v2; // x0
  void *v3; // x20
  _DWORD *v4; // x0
  void *v5; // x20
  _DWORD *v6; // x0
  void *v7; // x20
  long double result; // q0

  v2 = *(a1 + 8);
  if ( v2 )
  {
    ChronosTextEntry::destruct(v2);
    v3 = *(a1 + 8);
    if ( v3 )
    {
      String::~String(v3 + 8);
      ___ZdlPv(v3);
    }
    *(a1 + 8) = 0;
  }
  v4 = *(a1 + 16);
  if ( v4 )
  {
    ChronosTextEntry::destruct(v4);
    v5 = *(a1 + 16);
    if ( v5 )
    {
      String::~String(v5 + 8);
      ___ZdlPv(v5);
    }
    *(a1 + 16) = 0;
  }
  v6 = *(a1 + 24);
  if ( v6 )
  {
    ChronosTextEntry::destruct(v6);
    v7 = *(a1 + 24);
    if ( v7 )
    {
      String::~String(v7 + 8);
      ___ZdlPv(v7);
    }
    *(a1 + 24) = 0;
  }
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}
