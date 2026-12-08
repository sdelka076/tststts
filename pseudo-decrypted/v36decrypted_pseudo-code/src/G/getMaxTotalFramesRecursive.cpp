//
// Group: getMaxTotalFramesRecursive
// Total functions: 1
//

//----- (0000000000252E90) ----------------------------------------------------
__int64 __fastcall getMaxTotalFramesRecursive(_QWORD *a1)
{
  unsigned int TotalFrames; // w20
  __int64 v3; // x21
  int MaxTotalFramesRecursive; // w0

  if ( ((*(*a1 + 120LL))(a1) & 1) != 0 )
    TotalFrames = MovieClip::getTotalFrames(a1);
  else
    TotalFrames = 0;
  if ( ((*(*a1 + 136LL))(a1) & 1) != 0 && Sprite::getNumChildren(a1) >= 1 )
  {
    v3 = 0;
    do
    {
      MaxTotalFramesRecursive = getMaxTotalFramesRecursive(*(a1[9] + 8 * v3));
      if ( TotalFrames <= MaxTotalFramesRecursive )
        TotalFrames = MaxTotalFramesRecursive;
      ++v3;
    }
    while ( v3 < Sprite::getNumChildren(a1) );
  }
  return TotalFrames;
}
