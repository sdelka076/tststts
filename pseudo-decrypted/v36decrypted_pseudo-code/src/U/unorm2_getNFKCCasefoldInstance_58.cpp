//
// Group: unorm2_getNFKCCasefoldInstance_58
// Total functions: 1
//

//----- (00000000007BE284) ----------------------------------------------------
__int64 __fastcall _unorm2_getNFKCCasefoldInstance_58(int *a1)
{
  __int64 NFKC_CFInstance; // x0

  NFKC_CFInstance = icu_58::Norm2AllModes::getNFKC_CFInstance(a1);
  if ( NFKC_CFInstance )
    return NFKC_CFInstance + 8;
  else
    return 0;
}
