//
// Group: scFileInputAdapter
// Total functions: 3
//

//----- (000000000098501C) ----------------------------------------------------
void __fastcall scFileInputAdapter::~scFileInputAdapter(__int64 *a1)
{
  *a1 = &off_D796E8;
  scFile::~scFile(a1 + 1);
  ___ZdlPv(a1);
}
// D796E8: using guessed type __int64 (__fastcall *off_D796E8)(scFileInputAdapter *__hidden this);

//----- (00000000009A28A4) ----------------------------------------------------
__int64 __fastcall scFileInputAdapter::get_character(__int64 a1)
{
  _QWORD *v1; // x19

  v1 = (a1 + 8);
  if ( (scFile::eof((a1 + 8)) & 1) != 0 )
    return 0xFFFFFFFFLL;
  else
    return scFile::readByte(v1);
}

//----- (00000000009C8000) ----------------------------------------------------
__int64 __fastcall scFileInputAdapter::~scFileInputAdapter(_QWORD *a1)
{
  *a1 = &off_D796E8;
  return scFile::~scFile(a1 + 1);
}
// D796E8: using guessed type __int64 (__fastcall *off_D796E8)(scFileInputAdapter *__hidden this);
