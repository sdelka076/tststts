//
// Group: unorm2_getNFKCInstance_58
// Total functions: 1
//

//----- (00000000008A3E84) ----------------------------------------------------
__int64 __fastcall _unorm2_getNFKCInstance_58(int *a1)
{
  __int64 NFKCInstance; // x0

  NFKCInstance = icu_58::Norm2AllModes::getNFKCInstance(a1);
  if ( NFKCInstance )
    return NFKCInstance + 8;
  else
    return 0;
}
