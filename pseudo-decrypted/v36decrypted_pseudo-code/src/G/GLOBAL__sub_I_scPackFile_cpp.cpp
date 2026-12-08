//
// Group: GLOBAL__sub_I_scPackFile_cpp
// Total functions: 1
//

//----- (000000000018733C) ----------------------------------------------------
__int64 _GLOBAL__sub_I_scPackFile_cpp()
{
  __int64 v0; // x0

  v0 = ___Znwm(0x60u);
  *v0 = off_D7E7C0;
  *(v0 + 8) = 0;
  *(v0 + 16) = 0;
  *(v0 + 24) = off_D737B0;
  *(v0 + 32) = 0u;
  *(v0 + 48) = 0u;
  *(v0 + 80) = 0;
  *(v0 + 64) = 0;
  *(v0 + 72) = v0 + 80;
  *(v0 + 88) = 0;
  scPackFile::s_defaultKeyStore = v0 + 24;
  qword_11F77A8 = v0;
  return ____cxa_atexit(std::shared_ptr<scKeyManager>::~shared_ptr, &scPackFile::s_defaultKeyStore, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D737B0: using guessed type void (__fastcall *off_D737B0[2])(scKeyManager *__hidden this);
// D7E7C0: using guessed type __int64 (__fastcall *off_D7E7C0[3])();
// 11F77A0: using guessed type __int64 scPackFile::s_defaultKeyStore;
// 11F77A8: using guessed type __int64 qword_11F77A8;
