//
// Group: UnityAdsTitan
// Total functions: 2
//

//----- (00000000002883B0) ----------------------------------------------------
void __fastcall UnityAdsTitan::start(__int64 a1, char a2)
{
  titan::com::supercell::titan::UnityAdsTitan::start(a1, a2 & 1);
}

//----- (00000000008C2910) ----------------------------------------------------
__int64 __fastcall UnityAdsTitan::setListener(__int64 result)
{
  s_pUnityAdsListener = result;
  return result;
}
// 11F7658: using guessed type __int64 s_pUnityAdsListener;
