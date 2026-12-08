//
// Group: scFileImpl
// Total functions: 1
//

//----- (0000000000896CBC) ----------------------------------------------------
__int64 __fastcall scFileImpl::createImpl(int a1, char *a2, int a3, __off_t a4)
{
  __int64 v7; // x19
  size_t v8; // x0
  size_t v9; // x22
  void *v10; // x23
  unsigned __int64 v11; // x24
  const char *v12; // x1
  FILE **v13; // x22
  FILE *v14; // x0
  int v15; // w0
  _QWORD v17[16]; // [xsp+0h] [xbp-B0h] BYREF

  if ( a1 == 2 )
  {
    v7 = ___Znwm(0xA0u);
    scFileImpl_AAsset::scFileImpl_AAsset(v7, a2, a3);
    return v7;
  }
  if ( a1 != 1 )
  {
    if ( a1 )
      return 0;
    v7 = ___Znwm(0x78u);
    scFileImpl_Mmap::scFileImpl_Mmap(v7, a2, a3, a4);
    return v7;
  }
  v7 = ___Znwm(0x70u);
  *v7 = off_D7B588;
  *(v7 + 8) = 0;
  *(v7 + 16) = 0;
  *(v7 + 24) = 0;
  v8 = __strlen(a2);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = ___Znwm(v11);
    *(v7 + 16) = v9;
    *(v7 + 24) = v10;
    *(v7 + 8) = v11 | 1;
  }
  else
  {
    v10 = (v7 + 9);
    *(v7 + 8) = 2 * v8;
    if ( !v8 )
      goto LABEL_13;
  }
  __memcpy(v10, a2, v9);
LABEL_13:
  *(v10 + v9) = 0;
  *(v7 + 40) = off_D78020;
  *v7 = off_D7CCA0;
  if ( (a3 & 0x10) != 0 )
    v12 = "wb";
  else
    v12 = "rb";
  *(v7 + 32) = a3;
  *(v7 + 48) = 0u;
  *(v7 + 64) = 0u;
  *(v7 + 73) = 0u;
  *(v7 + 96) = 0;
  v13 = (v7 + 96);
  *(v7 + 104) = 0;
  v14 = __fopen(a2, v12);
  *(v7 + 96) = v14;
  if ( (a3 & 0x10) == 0 && v14 )
  {
    v15 = __fileno(v14);
    if ( __fstat(v15, v17) )
    {
      __fclose(*v13);
      *v13 = 0;
    }
    else
    {
      *(v7 + 104) = v17[6];
    }
  }
  return v7;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);
// D7CCA0: using guessed type void (__fastcall *off_D7CCA0[2])(scFileImpl_Posix *__hidden this);
