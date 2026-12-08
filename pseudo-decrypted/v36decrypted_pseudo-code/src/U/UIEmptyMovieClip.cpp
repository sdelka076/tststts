//
// Group: UIEmptyMovieClip
// Total functions: 2
//

//----- (000000000095E9F0) ----------------------------------------------------
__int64 UIEmptyMovieClip::getMovieClip()
{
  return ResourceManager::getMovieClip("sc/ui.sc", "temp");
}

//----- (00000000009B5B5C) ----------------------------------------------------
_QWORD *__fastcall UIEmptyMovieClip::~UIEmptyMovieClip(_QWORD *result)
{
  *result = off_D2E5D8;
  return result;
}
// D2E5D8: using guessed type void (__fastcall *off_D2E5D8[2])(UIEmptyMovieClip *__hidden this);
