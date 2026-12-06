//
// Group: Assert
// Total functions: 6
//

//----- (00000000003B46FC) ----------------------------------------------------
void *__fastcall Assert::setHandler(void *result)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  void *v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
  if ( (v1 & 1) == 0 )
  {
    v3 = result;
    v2 = ____cxa_guard_acquire(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
    result = v3;
    if ( v2 )
    {
      Assert::getAssertHandlerInstance(void)::s_handler = Assert::defaultHandler;
      ____cxa_guard_release(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
      result = v3;
    }
  }
  Assert::getAssertHandlerInstance(void)::s_handler = result;
  return result;
}
// 11EFE58: using guessed type _UNKNOWN *Assert::getAssertHandlerInstance(void)::s_handler;
// 11FD718: using guessed type char `guard variable for'Assert::getAssertHandlerInstance(void)::s_handler;

//----- (00000000004157C0) ----------------------------------------------------
_UNKNOWN **Assert::getAssertHandlerInstance()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler) )
  {
    Assert::getAssertHandlerInstance(void)::s_handler = Assert::defaultHandler;
    ____cxa_guard_release(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
  }
  return &Assert::getAssertHandlerInstance(void)::s_handler;
}
// 11EFE58: using guessed type _UNKNOWN *Assert::getAssertHandlerInstance(void)::s_handler;
// 11FD718: using guessed type char `guard variable for'Assert::getAssertHandlerInstance(void)::s_handler;

//----- (000000000042EB0C) ----------------------------------------------------
__int64 Assert::defaultHandler()
{
  return 1;
}

//----- (0000000000452A48) ----------------------------------------------------
void *Assert::getHandler()
{
  unsigned __int8 v0; // w9

  v0 = atomic_load(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler) )
  {
    Assert::getAssertHandlerInstance(void)::s_handler = Assert::defaultHandler;
    ____cxa_guard_release(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
  }
  return Assert::getAssertHandlerInstance(void)::s_handler;
}
// 11EFE58: using guessed type _UNKNOWN *Assert::getAssertHandlerInstance(void)::s_handler;
// 11FD718: using guessed type char `guard variable for'Assert::getAssertHandlerInstance(void)::s_handler;

//----- (00000000006047F8) ----------------------------------------------------
__int64 Assert::report()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler) )
  {
    Assert::getAssertHandlerInstance(void)::s_handler = Assert::defaultHandler;
    ____cxa_guard_release(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
  }
  return Assert::getAssertHandlerInstance(void)::s_handler();
}
// 11EFE58: invalid function type '?' has been ignored
// 11EFE58: using guessed type __int64 (*Assert::getAssertHandlerInstance(void)::s_handler)(void);
// 11FD718: using guessed type char `guard variable for'Assert::getAssertHandlerInstance(void)::s_handler;

//----- (000000000072FAD0) ----------------------------------------------------
__int64 __fastcall Assert::reportFormatted(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *format,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  unsigned __int8 v12; // w9
  unsigned __int8 v14; // w8
  _QWORD v15[4]; // [xsp+80h] [xbp-480h] BYREF
  __gnuc_va_list v16; // [xsp+A0h] [xbp-460h] BYREF
  char s[1024]; // [xsp+C0h] [xbp-440h] BYREF
  __gnuc_va_list v18; // [xsp+4C0h] [xbp-40h] BYREF

  v15[0] = a5;
  v15[1] = a6;
  v15[2] = a7;
  v15[3] = a8;
  if ( format )
  {
    v16.__vr_top = v15;
    *&v16.__gr_offs = 0xFFFFFF80FFFFFFE0LL;
    v16.__stack = &a9;
    v16.__gr_top = &v16;
    v18 = v16;
    __vsnprintf(s, 0x400u, format, &v18);
    v12 = atomic_load(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
    if ( (v12 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler) )
      {
        Assert::getAssertHandlerInstance(void)::s_handler = Assert::defaultHandler;
        ____cxa_guard_release(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
      }
    }
    return Assert::getAssertHandlerInstance(void)::s_handler(a1, s, a2, a3) & 1;
  }
  else
  {
    v14 = atomic_load(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
    if ( (v14 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler) )
    {
      Assert::getAssertHandlerInstance(void)::s_handler = Assert::defaultHandler;
      ____cxa_guard_release(&`guard variable for'Assert::getAssertHandlerInstance(void)::s_handler);
    }
    return Assert::getAssertHandlerInstance(void)::s_handler(a1, 0, a2, a3);
  }
}
// 11EFE58: using guessed type __int64 (__fastcall *Assert::getAssertHandlerInstance(void)::s_handler)(_QWORD, _QWORD, _QWORD, _QWORD);
// 11FD718: using guessed type char `guard variable for'Assert::getAssertHandlerInstance(void)::s_handler;
