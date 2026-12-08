//
// Group: png_safe_execute
// Total functions: 2
//

//----- (0000000000180440) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall __png_safe_execute(__int64 a1, __int64 (__fastcall *a2)(__int64), __int64 a3)
{
  return _png_safe_execute(a1, a2, a3);
}
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);

//----- (0000000000B01598) ----------------------------------------------------
__int64 __fastcall _png_safe_execute(__int64 a1, __int64 (__fastcall *a2)(__int64), __int64 a3)
{
  __int64 v6; // [xsp+0h] [xbp-150h]
  unsigned int v7; // [xsp+Ch] [xbp-144h]
  jmp_buf env; // [xsp+18h] [xbp-138h] BYREF
  __int64 v10; // [xsp+118h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(*a1 + 16LL);
  v7 = __setjmp(env) == 0;
  if ( v7 )
  {
    *(*a1 + 16LL) = env;
    v7 = a2(a3);
  }
  *(*a1 + 16LL) = v6;
  if ( !v7 )
    __png_image_free(a1);
  return v7;
}
// B01598: invalid function type 'int __fastcall _png_safe_execute(png_imagep image_in, int (*function)(png_voidp), png_voidp arg)' has been ignored
