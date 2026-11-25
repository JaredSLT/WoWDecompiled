
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall OsWindow_CacheClampedRectFloats(undefined4 *param_1)

{
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    _DAT_00883f48 = param_1;
    _DAT_00883f4c = param_1;
    _DAT_00883f50 = param_1;
    _DAT_00883f54 = param_1;
    return;
  }
  HTEXTBLOCK_StoreDividedXY(param_1[1],*param_1);
  HTEXTBLOCK_StoreDividedXY(param_1[3],param_1[2]);
  OsWindow_ClampTruncIntoCachedClient(local_c,local_8);
  OsWindow_ClampTruncIntoCachedClient(local_14,local_10);
  _DAT_00883f48 = (undefined4 *)(float)local_18;
  _DAT_00883f4c = (undefined4 *)(float)local_1c;
  _DAT_00883f50 = (undefined4 *)(float)local_20;
  _DAT_00883f54 = (undefined4 *)(float)local_24;
  return;
}

