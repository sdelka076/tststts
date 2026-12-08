//
// Group: sub_48BD24
// Total functions: 1
//

//----- (000000000048BD24) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_48BD24(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *mutex,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v39; // x19
  __int64 v40; // x20
  __int64 v41; // x29
  int v43; // w8
  char v44; // w8
  int v45; // w8
  int v46; // w9
  int v48; // w0
  unsigned int v49; // w8
  __int64 v50; // x9
  _QWORD v51[4]; // [xsp-B0h] [xbp-B0h] BYREF
  int v52; // [xsp-8Ch] [xbp-8Ch]
  pthread_mutex_t *v53; // [xsp-88h] [xbp-88h]
  unsigned __int8 v54; // [xsp-7Dh] [xbp-7Dh]
  int v55; // [xsp-7Ch] [xbp-7Ch]
  int v56; // [xsp-70h] [xbp-70h]
  bool v57; // [xsp-6Ah] [xbp-6Ah]
  bool v58; // [xsp-69h] [xbp-69h]
  int v59; // [xsp-68h] [xbp-68h]
  int v60; // [xsp-64h] [xbp-64h]
  int v61; // [xsp-60h] [xbp-60h]

  *(v41 - 56) = v39;
  if ( atomic_load((v40 + 24)) )
  {
    v49 = atomic_load((v40 + 24));
    if ( v49 != 1 )
    {
      v48 = (*(*v39 + 40LL))(v39);
      if ( (v48 - 20000) >> 4 < 0x271 || (v48 - 40000) >> 4 < 0x271 )
      {
        (*(*v39 + 40LL))(v39);
        String::format(v51, "Messaging: Messaging::send server to client message type %d");
        Debugger::warning();
        String::~String(v51);
        v44 = 0;
        if ( v39 )
          goto LABEL_8;
        goto LABEL_6;
      }
      v53 = (v40 + 360);
      __pthread_mutex_lock((v40 + 360));
      *(v41 - 40) = v40 + 412;
      v45 = *(v40 + 412);
      *(v41 - 24) = v45;
      v46 = *(v40 + 408);
      *(v41 - 44) = v46;
      *(v41 - 64) = v45;
      *(v41 - 68) = v46;
      *(v41 - 72) = v45;
      *(v41 - 76) = v46;
      v61 = v45 + 0x80000000;
      v60 = v46 + 0x80000000;
      if ( v45 + 0x80000000 >= v46 + 0x80000000 )
        goto LABEL_20;
      for ( *(v41 - 60) = 3; ; *(v41 - 60) = 4 )
      {
        v43 = *(v41 - 60);
        *(v41 - 20) = v43;
        if ( v43 - 1 < 3 )
        {
          v50 = *(v40 + 420);
          *(*(v40 + 400) + 8 * v50) = *(v41 - 56);
          *(v40 + 420) = (v50 + 1) % *(v41 - 44);
          **(v41 - 40) = *(v41 - 24) + 1;
LABEL_20:
          v52 = 1;
        }
        else
        {
          v59 = v56;
          if ( v56 + 1 < 3 )
          {
LABEL_8:
            (*(*v39 + 56LL))(v39);
            (*(*v39 + 8LL))(v39);
            v44 = 0;
          }
          else
          {
            v58 = v57;
            if ( !v57 )
              return v54;
            __pthread_mutex_unlock(v53);
            ___ZNSt6__ndk15mutex4lockEv((v40 + 148));
            ++*(v40 + 236);
            ___ZNSt6__ndk118condition_variable10notify_oneEv((v40 + 188));
            ___ZNSt6__ndk15mutex6unlockEv((v40 + 148));
            v44 = 1;
          }
LABEL_6:
          v54 = v44;
          v52 = 2;
        }
        v55 = v52;
        v57 = v52 == 1;
        v56 = 2;
      }
    }
  }
  return (_sub_48BFD8)();
}
// 48BE98: positive sp value B0 has been found
// 48BD24: could not find valid save-restore pair for x21
// 48BDA0: masking with 0x1 was optimized away because w8.1 <= 0x1
// 48BD24: variable 'v39' is possibly undefined
// 48BD24: variable 'v41' is possibly undefined
// 48BD28: variable 'v40' is possibly undefined
// 48BFD8: using guessed type __int64 __fastcall _sub_48BFD8(int, int, int, int, int, int, int, int, int, int, __int64, __int64);
