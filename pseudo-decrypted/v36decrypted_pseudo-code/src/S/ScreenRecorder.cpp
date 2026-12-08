//
// Group: ScreenRecorder
// Total functions: 5
//

//----- (00000000002531A0) ----------------------------------------------------
__int64 ScreenRecorder::isRecording()
{
  return 0;
}

//----- (0000000000407B24) ----------------------------------------------------
__int64 ScreenRecorder::constructInstance()
{
  __int64 result; // x0

  result = ___Znwm(1u);
  ScreenRecorder::sm_pInstance = result;
  return result;
}
// 11EF160: using guessed type __int64 ScreenRecorder::sm_pInstance;

//----- (000000000045962C) ----------------------------------------------------
void ScreenRecorder::destructInstance()
{
  if ( ScreenRecorder::sm_pInstance )
    ___ZdlPv(ScreenRecorder::sm_pInstance);
  ScreenRecorder::sm_pInstance = 0;
}
// 11EF160: using guessed type __int64 ScreenRecorder::sm_pInstance;

//----- (000000000072D960) ----------------------------------------------------
__int64 ScreenRecorder::canRecord()
{
  return 0;
}

//----- (000000000086C220) ----------------------------------------------------
__int64 ScreenRecorder::isRecordingControlsVisible()
{
  return 0;
}
