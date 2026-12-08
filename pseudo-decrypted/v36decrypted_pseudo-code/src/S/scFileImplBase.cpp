//
// Group: scFileImplBase
// Total functions: 5
//

//----- (0000000000993AA0) ----------------------------------------------------
__int64 __fastcall scFileImplBase::getFlags(__int64 a1)
{
  return *(a1 + 32);
}

//----- (000000000099AB34) ----------------------------------------------------
__int64 __fastcall scFileImplBase::getFilename(__int64 a1)
{
  if ( (*(a1 + 8) & 1) != 0 )
    return *(a1 + 24);
  else
    return a1 + 9;
}

//----- (00000000009E1D80) ----------------------------------------------------
__int64 scFileImplBase::write()
{
  return 0;
}

//----- (00000000009E36C8) ----------------------------------------------------
void __fastcall scFileImplBase::~scFileImplBase(__int64 a1)
{
  char v1; // w8

  v1 = *(a1 + 8);
  *a1 = off_D7B588;
  if ( (v1 & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);

//----- (0000000000A5D834) ----------------------------------------------------
__int64 __fastcall scFileImplBase::isWritable(__int64 a1)
{
  return (*(a1 + 32) >> 4) & 1;
}
