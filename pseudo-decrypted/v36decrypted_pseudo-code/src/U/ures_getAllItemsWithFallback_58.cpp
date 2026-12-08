//
// Group: ures_getAllItemsWithFallback_58
// Total functions: 1
//

//----- (00000000006862EC) ----------------------------------------------------
void __fastcall _ures_getAllItemsWithFallback_58(_QWORD *a1, char *a2, __int64 a3, int *a4)
{
  _QWORD v6[2]; // [xsp+8h] [xbp-108h] BYREF
  int v7; // [xsp+18h] [xbp-F8h]
  _OWORD p[12]; // [xsp+20h] [xbp-F0h] BYREF
  __int64 v9; // [xsp+E0h] [xbp-30h]
  __int64 v10; // [xsp+E8h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a4 <= 0 )
  {
    if ( a2 )
    {
      v9 = 0;
      memset(p, 0, sizeof(p));
      if ( *a2 && (a1 = _ures_getByKeyWithFallback_58(a1, a2, p, a4), *a4 >= 1) )
      {
        _ures_close_58(p);
      }
      else
      {
        v6[0] = off_D6F1A8;
        v6[1] = 0;
        v7 = -1;
        `anonymous namespace'::getAllItemsWithFallback(a1, v6, a3, a4);
        _ures_close_58(p);
        icu_58::ResourceDataValue::~ResourceDataValue(v6);
      }
    }
    else
    {
      *a4 = 1;
    }
  }
}
// 3F2ED4: using guessed type void icu_58::ResourceDataValue::~ResourceDataValue(icu_58::ResourceDataValue *__hidden this);
// D6F1A8: using guessed type void (__fastcall *[2])(icu_58::ResourceDataValue *__hidden this);
