//
// Group: stdio_skip
// Total functions: 1
//

//----- (000000000069F93C) ----------------------------------------------------
__int64 __fastcall stdio_skip(_QWORD *a1, __int64 a2)
{
  return TitanInputFile::seek(a1, a2, 1);
}
