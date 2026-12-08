//
// Group: SentryTitan
// Total functions: 4
//

//----- (00000000001B81AC) ----------------------------------------------------
__int64 __fastcall SentryTitan::addBreadcrumb(__int64 a1, __int64 a2, unsigned int *a3)
{
  int *v3; // x19
  int *v5; // x21
  int *v6; // x1
  __int64 v7; // x19
  int *v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  _QWORD v13[2]; // [xsp+0h] [xbp-30h] BYREF

  v3 = (a1 + 8);
  v5 = (a2 + 8);
  String::format(v13, "addBreadcrumb(%s, %s)");
  String::~String(v13);
  if ( *(v3 - 1) >= 8 )
    v6 = *v3;
  else
    v6 = v3;
  v7 = __sentry_value_new_breadcrumb("default", v6);
  if ( *(v5 - 1) >= 8 )
    v8 = *v5;
  else
    v8 = v5;
  v9 = __sentry_value_new_string(v8);
  __sentry_value_set_by_key(v7, "category", v9);
  v10 = *a3;
  if ( v10 )
  {
    v11 = __sentry_value_new_string(*(&ZN12_GLOBAL__N_111LvlToStringE + v10));
    __sentry_value_set_by_key(v7, "level", v11);
  }
  return __sentry_add_breadcrumb(v7);
}
// 17F170: using guessed type __int64 __fastcall __sentry_value_new_string(_QWORD);
// 17FD70: using guessed type __int64 __fastcall __sentry_value_set_by_key(_QWORD, _QWORD, _QWORD);
// 180A60: using guessed type __int64 __fastcall __sentry_add_breadcrumb(_QWORD);
// 181FC0: using guessed type __int64 __fastcall __sentry_value_new_breadcrumb(_QWORD, _QWORD);
// D3E0E8: using guessed type _UNKNOWN *ZN12_GLOBAL__N_111LvlToStringE;

//----- (00000000005CF808) ----------------------------------------------------
__int64 __fastcall SentryTitan::setUserId(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v5; // t1
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v2 = __sentry_value_new_object();
  v5 = *(a1 + 8);
  v4 = a1 + 8;
  v3 = v5;
  v6 = v2;
  if ( *(v4 - 4) >= 8 )
    v7 = v3;
  else
    v7 = v4;
  v8 = __sentry_value_new_string(v7);
  __sentry_value_set_by_key(v6, "id", v8);
  v9 = __sentry_value_new_string("{{auto}}");
  __sentry_value_set_by_key(v6, "ip_address", v9);
  return __sentry_set_user(v6);
}
// 17F170: using guessed type __int64 __fastcall __sentry_value_new_string(_QWORD);
// 17F3A0: using guessed type __int64 __fastcall __sentry_set_user(_QWORD);
// 17FD70: using guessed type __int64 __fastcall __sentry_value_set_by_key(_QWORD, _QWORD, _QWORD);
// 181F50: using guessed type __int64 __sentry_value_new_object(void);

//----- (00000000008AB134) ----------------------------------------------------
__int64 __fastcall SentryTitan::addCustomTag(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // t1
  __int64 v5; // x1
  __int64 v6; // x10
  __int64 v7; // t1

  v4 = *(a1 + 8);
  v2 = a1 + 8;
  v3 = v4;
  v7 = *(a2 + 8);
  v5 = a2 + 8;
  v6 = v7;
  if ( *(v2 - 4) >= 8 )
    v2 = v3;
  if ( *(v5 - 4) >= 8 )
    v5 = v6;
  return __sentry_set_tag(v2, v5);
}
// 17DEF0: using guessed type __int64 __fastcall __sentry_set_tag(_QWORD, _QWORD);

//----- (00000000008BDA30) ----------------------------------------------------
__int64 __fastcall SentryTitan::addException(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x19

  v2 = __sentry_value_new_object();
  v3 = __sentry_value_new_string("Exception");
  __sentry_value_set_by_key(v2, "type", v3);
  v6 = *(a1 + 8);
  v5 = a1 + 8;
  v4 = v6;
  if ( *(v5 - 4) >= 8 )
    v7 = v4;
  else
    v7 = v5;
  v8 = __sentry_value_new_string(v7);
  v9 = __sentry_value_set_by_key(v2, "value", v8);
  v10 = __sentry_value_new_event(v9);
  __sentry_value_set_by_key(v10, "exception", v2);
  return __sentry_capture_event(v10);
}
// 17F170: using guessed type __int64 __fastcall __sentry_value_new_string(_QWORD);
// 17F200: using guessed type __int64 __fastcall __sentry_value_new_event(_QWORD);
// 17FD70: using guessed type __int64 __fastcall __sentry_value_set_by_key(_QWORD, _QWORD, _QWORD);
// 1814B0: using guessed type __int64 __fastcall __sentry_capture_event(_QWORD);
// 181F50: using guessed type __int64 __sentry_value_new_object(void);
