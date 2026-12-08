//
// Group: udata_cleanup
// Total functions: 1
//

//----- (0000000000663244) ----------------------------------------------------
__int64 udata_cleanup()
{
  if ( gCommonDataCache )
  {
    _uhash_close_58(gCommonDataCache);
    gCommonDataCache = 0;
  }
  atomic_store(0, &gCommonDataCacheInitOnce);
  if ( gCommonICUDataArray )
  {
    _udata_close_58(gCommonICUDataArray);
    gCommonICUDataArray = 0;
    if ( qword_11F97E8 )
    {
      _udata_close_58(qword_11F97E8);
      qword_11F97E8 = 0;
      if ( qword_11F97F0 )
      {
        _udata_close_58(qword_11F97F0);
        qword_11F97F0 = 0;
        if ( qword_11F97F8 )
        {
          _udata_close_58(qword_11F97F8);
          qword_11F97F8 = 0;
          if ( qword_11F9800 )
          {
            _udata_close_58(qword_11F9800);
            qword_11F9800 = 0;
            if ( qword_11F9808 )
            {
              _udata_close_58(qword_11F9808);
              qword_11F9808 = 0;
              if ( qword_11F9810 )
              {
                _udata_close_58(qword_11F9810);
                qword_11F9810 = 0;
                if ( qword_11F9818 )
                {
                  _udata_close_58(qword_11F9818);
                  qword_11F9818 = 0;
                  if ( qword_11F9820 )
                  {
                    _udata_close_58(qword_11F9820);
                    qword_11F9820 = 0;
                    if ( qword_11F9828 )
                    {
                      _udata_close_58(qword_11F9828);
                      qword_11F9828 = 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  atomic_store(0, &gHaveTriedToLoadCommonData);
  return 1;
}
// 11EE848: using guessed type __int64 gCommonDataCache;
// 11F6454: using guessed type int gHaveTriedToLoadCommonData;
// 11F7BF8: using guessed type int gCommonDataCacheInitOnce;
// 11F97E0: using guessed type __int64 gCommonICUDataArray;
// 11F97E8: using guessed type __int64 qword_11F97E8;
// 11F97F0: using guessed type __int64 qword_11F97F0;
// 11F97F8: using guessed type __int64 qword_11F97F8;
// 11F9800: using guessed type __int64 qword_11F9800;
// 11F9808: using guessed type __int64 qword_11F9808;
// 11F9810: using guessed type __int64 qword_11F9810;
// 11F9818: using guessed type __int64 qword_11F9818;
// 11F9820: using guessed type __int64 qword_11F9820;
// 11F9828: using guessed type __int64 qword_11F9828;
