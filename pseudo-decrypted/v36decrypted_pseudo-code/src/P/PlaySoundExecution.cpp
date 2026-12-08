//
// Group: PlaySoundExecution
// Total functions: 5
//

//----- (000000000043FFD4) ----------------------------------------------------
// Alternative name is '_ZN18PlaySoundExecutionD1Ev'
void __fastcall PlaySoundExecution::~PlaySoundExecution(__int64 a1)
{
  *a1 = off_D460E8;
  *(a1 + 8) = 0;
  *(a1 + 16) = 257;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);

//----- (00000000005067F0) ----------------------------------------------------
void __fastcall PlaySoundExecution::~PlaySoundExecution(__int64 a1)
{
  *a1 = off_D460E8;
  *(a1 + 8) = 0;
  *(a1 + 16) = 257;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);

//----- (0000000000576484) ----------------------------------------------------
__int64 __fastcall PlaySoundExecution::update(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x0

  if ( *(a1 + 16) )
  {
    v2 = *(a1 + 17);
    v3 = SoundManager::sm_pInstance;
    if ( !v2 )
      *(SoundManager::sm_pInstance + 208) = 0;
    SoundManager::playSound(v3, *(a1 + 8), -1, -1, 1.0, 0.0, 1.0);
    if ( !*(a1 + 17) )
      *(SoundManager::sm_pInstance + 208) = 1;
  }
  return 1;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000873444) ----------------------------------------------------
__int64 __fastcall PlaySoundExecution::onFastforward(__int64 result)
{
  *(result + 16) = 0;
  return result;
}

//----- (00000000009CBEC8) ----------------------------------------------------
__int64 PlaySoundExecution::isInstant()
{
  return 1;
}
