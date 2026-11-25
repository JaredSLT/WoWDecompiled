
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall OsWindow_NormPointFromClient(int param_1,int param_2,float *param_3,float *param_4)

{
  int local_24;
  int local_20;
  int local_1c;
  float local_18;
  int local_14;
  int local_10;
  
  local_14 = param_2;
  local_10 = param_1;
  if ((_DAT_00883f54 - _DAT_00883f4c != DAT_007ffd74) &&
     (_DAT_00883f50 - _DAT_00883f48 != DAT_007ffd74)) {
    local_18 = (float)param_2;
    if (((float)param_1 <= _DAT_00883f4c) ||
       (((_DAT_00883f54 <= (float)param_1 || (local_18 <= _DAT_00883f48)) ||
        (_DAT_00883f50 <= local_18)))) {
      local_10 = TheTruncateItCalls();
      local_14 = TheTruncateItCalls();
      OsWindow_SetCursorFromClient();
    }
  }
  OsWindow_CopyCachedClientRect();
  *param_3 = (float)local_10 / (float)(local_1c - local_24);
  *param_4 = _DAT_007ff9d8 - (float)local_14 / (float)((int)local_18 - local_20);
  return;
}

