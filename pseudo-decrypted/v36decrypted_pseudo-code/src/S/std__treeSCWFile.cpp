//
// Group: std__treeSCWFile
// Total functions: 1
//

//----- (0000000000A0E1E4) ----------------------------------------------------
void __fastcall std::__tree<SCWFile *>::destroy(__int64 a1, _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<SCWFile *>::destroy(a1, *a2);
    std::__tree<SCWFile *>::destroy(a1, a2[1]);
    ___ZdlPv(a2);
  }
}
