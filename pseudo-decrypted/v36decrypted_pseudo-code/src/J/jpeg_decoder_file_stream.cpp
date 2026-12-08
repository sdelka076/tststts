//
// Group: jpeg_decoder_file_stream
// Total functions: 4
//

//----- (00000000009D9ABC) ----------------------------------------------------
__int64 __fastcall jpeg_decoder_file_stream::open(__int64 a1, char *a2)
{
  void *v2; // x21
  __int64 *v5; // x21
  void *v7; // x20

  v2 = *(a1 + 8);
  if ( v2 )
  {
    TitanInputFile::~TitanInputFile(*(a1 + 8));
    ___ZdlPv(v2);
    *(a1 + 8) = 0;
  }
  *(a1 + 16) = 0;
  v5 = ___Znwm(8u);
  TitanInputFile::TitanInputFile(v5, a2);
  *(a1 + 8) = v5;
  if ( (TitanInputFile::isOpen(v5) & 1) != 0 )
    return 1;
  v7 = *(a1 + 8);
  if ( v7 )
  {
    TitanInputFile::~TitanInputFile(*(a1 + 8));
    ___ZdlPv(v7);
  }
  *(a1 + 8) = 0;
  return 0;
}
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);

//----- (0000000000A2360C) ----------------------------------------------------
__int64 __fastcall jpeg_decoder_file_stream::read(__int64 a1, __int64 a2, int a3, _BYTE *a4)
{
  _QWORD *v5; // x0
  __int64 result; // x0

  v5 = *(a1 + 8);
  if ( !v5 )
    return 0xFFFFFFFFLL;
  if ( *(a1 + 16) )
  {
    *a4 = 1;
    return 0;
  }
  if ( *(a1 + 17) )
    return 0xFFFFFFFFLL;
  result = TitanInputFile::read(v5);
  if ( result < a3 )
  {
    *(a1 + 16) = 1;
    *a4 = 1;
  }
  return result;
}

//----- (0000000000A42AF4) ----------------------------------------------------
void __fastcall jpeg_decoder_file_stream::~jpeg_decoder_file_stream(_QWORD *a1)
{
  __int64 *v1; // x20

  v1 = a1[1];
  *a1 = off_D7A300;
  if ( v1 )
  {
    TitanInputFile::~TitanInputFile(v1);
    ___ZdlPv(v1);
  }
  ___ZdlPv(a1);
}
// D7A300: using guessed type void (__fastcall *off_D7A300[2])(jpeg_decoder_file_stream *__hidden this);

//----- (0000000000A6F168) ----------------------------------------------------
void __fastcall jpeg_decoder_file_stream::~jpeg_decoder_file_stream(__int64 a1)
{
  __int64 *v1; // x20

  v1 = *(a1 + 8);
  *a1 = off_D7A300;
  if ( v1 )
  {
    TitanInputFile::~TitanInputFile(v1);
    ___ZdlPv(v1);
    *(a1 + 8) = 0;
  }
  *(a1 + 16) = 0;
}
// D7A300: using guessed type void (__fastcall *off_D7A300[2])(jpeg_decoder_file_stream *__hidden this);
