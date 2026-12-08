//
// Group: Kunlun
// Total functions: 7
//

//----- (0000000000535AF8) ----------------------------------------------------
__int64 __fastcall Kunlun::IsWeekend(time_t *a1)
{
  time_t v1; // x0
  int tm_wday; // w8
  time_t timer; // [xsp+8h] [xbp-8h] BYREF

  if ( a1 )
    v1 = *a1;
  else
    v1 = __time(0);
  timer = v1 + 28800;
  tm_wday = __gmtime(&timer)->tm_wday;
  return (tm_wday == 0) | (tm_wday == 6);
}

//----- (0000000000535BCC) ----------------------------------------------------
bool __fastcall Kunlun::IsForcedWorkday(time_t *a1, int **a2)
{
  time_t v3; // x0
  struct tm *v4; // x0
  int *v5; // x8
  int *v6; // x9
  int v7; // w10
  int *v8; // x9
  int v9; // t1
  time_t timer; // [xsp+8h] [xbp-8h] BYREF

  if ( a1 )
    v3 = *a1;
  else
    v3 = __time(0);
  timer = v3 + 28800;
  v4 = __gmtime(&timer);
  v6 = *a2;
  v5 = a2[1];
  if ( *a2 != v5 )
  {
    v7 = v4->tm_yday + 365 * v4->tm_year - 25550;
    if ( *v6 != v7 )
    {
      v8 = v6 + 1;
      while ( v5 != v8 )
      {
        v9 = *v8++;
        if ( v9 == v7 )
        {
          v6 = v8 - 1;
          return v6 != v5;
        }
      }
      v6 = a2[1];
    }
  }
  return v6 != v5;
}

//----- (00000000005F3608) ----------------------------------------------------
__int64 __fastcall Kunlun::IsNightTimeForChildren(time_t *a1, int a2, int a3)
{
  time_t v5; // x0
  struct tm *v6; // x0
  int v7; // w8
  time_t timer; // [xsp+8h] [xbp-18h] BYREF

  if ( a1 )
    v5 = *a1;
  else
    v5 = __time(0);
  timer = v5 + 28800;
  v6 = __gmtime(&timer);
  v7 = 3600 * v6->tm_hour + 60 * v6->tm_min + v6->tm_sec;
  if ( (a3 >= a2 || v7 <= a2) && (a3 >= a2 || v7 >= a2 || v7 >= a3) )
    return (v7 > a2 && v7 < a3) & (a3 >= a2);
  else
    return 1;
}

//----- (0000000000613568) ----------------------------------------------------
__int64 __fastcall Kunlun::GetTimeLeftToPlayInSeconds(
        Kunlun *a1,
        int a2,
        time_t *a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  int v11; // w22
  int TimePlayedInSeconds; // w19
  time_t v13; // x0
  struct tm *v14; // x0
  int tm_wday; // w8
  _DWORD *v16; // x9
  _DWORD *v17; // x10
  int v18; // w8
  int v19; // w13
  _DWORD *v20; // x12
  _DWORD *v21; // x9
  _DWORD *v22; // x10
  _DWORD *v23; // x12
  int v24; // w13
  time_t timer; // [xsp+8h] [xbp-38h] BYREF

  v11 = a1;
  TimePlayedInSeconds = Kunlun::GetTimePlayedInSeconds(a1);
  if ( a3 )
    v13 = *a3;
  else
    v13 = __time(0);
  timer = v13 + 28800;
  v14 = __gmtime(&timer);
  tm_wday = v14->tm_wday;
  if ( tm_wday && tm_wday != 6 )
  {
    v18 = v14->tm_yday + 365 * v14->tm_year - 25550;
  }
  else
  {
    v17 = *a5;
    v16 = *(a5 + 8);
    v18 = v14->tm_yday + 365 * v14->tm_year - 25550;
    if ( *a5 != v16 && *v17 != v18 )
    {
      while ( v16 - 1 != v17 )
      {
        v19 = v17[1];
        v20 = ++v17;
        if ( v19 == v18 )
        {
          if ( v20 == v16 )
            goto LABEL_20;
          goto LABEL_14;
        }
      }
      goto LABEL_20;
    }
    if ( v17 == v16 )
    {
LABEL_20:
      if ( a6 )
        *a6 = 1;
      return (a2 - TimePlayedInSeconds);
    }
  }
LABEL_14:
  v22 = *a4;
  v21 = *(a4 + 8);
  if ( *a4 == v21 || *v22 == v18 )
  {
    v23 = *a4;
LABEL_19:
    if ( v23 != v21 )
      goto LABEL_20;
  }
  else
  {
    while ( v21 - 1 != v22 )
    {
      v24 = v22[1];
      v23 = ++v22;
      if ( v24 == v18 )
        goto LABEL_19;
    }
  }
  if ( a6 )
    *a6 = 0;
  a2 = v11;
  return (a2 - TimePlayedInSeconds);
}
// 1975FC: using guessed type _QWORD Kunlun::GetTimePlayedInSeconds(Kunlun *__hidden this);

//----- (00000000006E55F4) ----------------------------------------------------
__int64 __fastcall Kunlun::GetDaysSinceSunday(time_t *a1)
{
  time_t v1; // x0
  time_t timer; // [xsp+8h] [xbp-8h] BYREF

  if ( a1 )
    v1 = *a1;
  else
    v1 = __time(0);
  timer = v1 + 28800;
  return __gmtime(&timer)->tm_wday;
}

//----- (00000000007B8630) ----------------------------------------------------
bool __fastcall Kunlun::IsPublicHoliday(time_t *a1, int **a2)
{
  time_t v3; // x0
  struct tm *v4; // x0
  int *v5; // x8
  int *v6; // x9
  int v7; // w10
  int *v8; // x9
  int v9; // t1
  time_t timer; // [xsp+8h] [xbp-8h] BYREF

  if ( a1 )
    v3 = *a1;
  else
    v3 = __time(0);
  timer = v3 + 28800;
  v4 = __gmtime(&timer);
  v6 = *a2;
  v5 = a2[1];
  if ( *a2 != v5 )
  {
    v7 = v4->tm_yday + 365 * v4->tm_year - 25550;
    if ( *v6 != v7 )
    {
      v8 = v6 + 1;
      while ( v5 != v8 )
      {
        v9 = *v8++;
        if ( v9 == v7 )
        {
          v6 = v8 - 1;
          return v6 != v5;
        }
      }
      v6 = a2[1];
    }
  }
  return v6 != v5;
}

//----- (00000000007EDE78) ----------------------------------------------------
__int64 Kunlun::GetPlayerAge()
{
  const char *v0; // x20
  size_t v1; // x0
  size_t v2; // x19
  char *v3; // x21
  unsigned __int64 v4; // x22
  unsigned int v5; // w19
  __int64 v7; // [xsp+8h] [xbp-48h] BYREF
  const char *v8; // [xsp+10h] [xbp-40h] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h] BYREF
  size_t v10; // [xsp+20h] [xbp-30h]
  void *v11; // [xsp+28h] [xbp-28h]

  titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunIndulgeField(&v7);
  v9 = 0;
  v10 = 0;
  if ( SHIDWORD(v7) >= 8 )
    v0 = v8;
  else
    v0 = &v8;
  v11 = 0;
  v1 = __strlen(v0);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = ___Znwm(v4);
    v9 = v4 | 1;
    v10 = v2;
    v11 = v3;
    goto LABEL_9;
  }
  v3 = &v9 + 1;
  LOBYTE(v9) = 2 * v1;
  if ( v1 )
LABEL_9:
    __memcpy(v3, v0, v2);
  v3[v2] = 0;
  v5 = ___ZNSt6__ndk14stoiERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi(&v9, 0, 10);
  if ( (v9 & 1) != 0 )
    ___ZdlPv(v11);
  String::~String(&v7);
  return v5;
}
// 17EFF0: using guessed type __int64 __fastcall ___ZNSt6__ndk14stoiERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi(_QWORD, _QWORD, _QWORD);
