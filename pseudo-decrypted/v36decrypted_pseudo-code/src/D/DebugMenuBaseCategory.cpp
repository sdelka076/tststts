//
// Group: DebugMenuBaseCategory
// Total functions: 5
//

//----- (000000000073C878) ----------------------------------------------------
bool __fastcall DebugMenuBase::Category::sortByOrderAndName(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v3; // w9
  int v4; // w8
  const char *v5; // x0
  int v6; // w8
  const char *v7; // x1

  v2 = *(a1 + 96);
  v3 = *(a2 + 96);
  if ( v2 != v3 )
    return v2 < v3;
  v4 = *(a1 + 28);
  v5 = (a1 + 32);
  if ( v4 > 7 )
    v5 = *v5;
  v6 = *(a2 + 28);
  v7 = (a2 + 32);
  if ( v6 > 7 )
    v7 = *v7;
  return __strcmp(v5, v7) >> 31;
}

//----- (00000000008F5184) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::Category::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x20
  float v5; // s9
  float v6; // s8
  float v7; // s0
  __int64 v8; // x8
  int v9; // w8
  __int64 v10; // x20
  float v11; // s9
  float v12; // s8
  float v13; // s0

  result = *(a1 + 56);
  if ( result == a2 )
  {
    v9 = *(a1 + 16);
    *(a1 + 16) = v9 ^ 1;
    if ( v9 )
    {
      v10 = *(*(a1 + 8) + 232LL);
      v11 = *(v10 + 96);
      v12 = DisplayObject::getY(result);
      v13 = (*(**(a1 + 56) + 96LL))(*(a1 + 56));
      ScrollArea::scrollTo(v10, 0.0, (v12 + -5.0) + ((v11 - v13) * 0.5), 1.0, 0.2);
      a2 = *(a1 + 56);
    }
    *(*(a1 + 8) + 264LL) = 1;
    return (*(*a2 + 320LL))(a2, 0);
  }
  else if ( *(a1 + 64) == a2 )
  {
    v4 = *(*(a1 + 8) + 232LL);
    v5 = *(v4 + 96);
    v6 = DisplayObject::getY(result);
    v7 = (*(**(a1 + 56) + 96LL))(*(a1 + 56));
    result = ScrollArea::scrollTo(v4, 0.0, (v6 + -5.0) + ((v5 - v7) * 0.5), 1.0, 0.2);
    v8 = *(a1 + 8);
    *(a1 + 16) = 0;
    *(v8 + 264) = 1;
  }
  return result;
}

//----- (0000000000986FA0) ----------------------------------------------------
void __fastcall DebugMenuBase::Category::~Category(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[9];
  *a1 = &off_D2E160;
  if ( v2 )
  {
    a1[10] = v2;
    ___ZdlPv(v2);
  }
  String::~String((a1 + 5));
  String::~String((a1 + 3));
}
// D2E160: using guessed type __int64 (__fastcall *off_D2E160)(DebugMenuBase::Category *__hidden this);

//----- (0000000000A27240) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::Category::getAnalyticsName(__int64 a1)
{
  return a1 + 40;
}

//----- (0000000000A62FFC) ----------------------------------------------------
void __fastcall DebugMenuBase::Category::~Category(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[9];
  *a1 = &off_D2E160;
  if ( v2 )
  {
    a1[10] = v2;
    ___ZdlPv(v2);
  }
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  ___ZdlPv(a1);
}
// D2E160: using guessed type __int64 (__fastcall *off_D2E160)(DebugMenuBase::Category *__hidden this);
