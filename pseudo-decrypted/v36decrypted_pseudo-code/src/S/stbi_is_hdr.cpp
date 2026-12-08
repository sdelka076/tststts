//
// Group: stbi_is_hdr
// Total functions: 1
//

//----- (00000000002C2E40) ----------------------------------------------------
__int64 __fastcall _stbi_is_hdr(char *a1)
{
  unsigned int is_hdr_from_file; // w19
  __int64 v3; // [xsp+8h] [xbp-8h] BYREF

  TitanInputFile::TitanInputFile(&v3, a1);
  if ( (TitanInputFile::isOpen(&v3) & 1) != 0 )
  {
    is_hdr_from_file = _stbi_is_hdr_from_file(&v3);
    TitanInputFile::close(&v3);
  }
  else
  {
    is_hdr_from_file = 0;
  }
  TitanInputFile::~TitanInputFile(&v3);
  return is_hdr_from_file;
}
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
