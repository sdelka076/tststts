//
// Group: GLOBAL__sub_I_SCWFile_cpp
// Total functions: 1
//

//----- (0000000000187CAC) ----------------------------------------------------
__int64 _GLOBAL__sub_I_SCWFile_cpp()
{
  _QWORD *v0; // x1
  _QWORD *v2; // [xsp+8h] [xbp-28h] BYREF
  _QWORD *v3; // [xsp+10h] [xbp-20h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  SCWFile::sm_sortingReferencePoint = 0;
  dword_11F6470 = -998637568;
  v3 = 0;
  v4 = 0;
  v2 = &v3;
  ___ZNSt6__ndk115recursive_mutexC1Ev(&s_scwFiles);
  v0 = v3;
  qword_11F7638 = &v3;
  off_11F7640 = v3;
  qword_11F7648 = v4;
  if ( v4 )
  {
    v3[2] = &off_11F7640;
    v0 = 0;
    v2 = &v3;
    v3 = 0;
    v4 = 0;
  }
  else
  {
    qword_11F7638 = &off_11F7640;
  }
  std::__tree<SCWFile *>::destroy(&v2, v0);
  return ____cxa_atexit(scMutexContainer<std::set<SCWFile *>>::~scMutexContainer, &s_scwFiles, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F6468: using guessed type __int64 SCWFile::sm_sortingReferencePoint;
// 11F6470: using guessed type int dword_11F6470;
// 11F7638: using guessed type __int64 qword_11F7638;
// 11F7640: using guessed type _UNKNOWN *off_11F7640;
// 11F7648: using guessed type __int64 qword_11F7648;
