
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void M2Model_BuildUnitXformIfScene38(undefined4 param_1)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((DAT_00b42178 != 0) && (_DAT_00b4217c = param_1, DAT_00b42140 != 0)) &&
     (*(int *)(*(int *)(DAT_0083856c * 0x120 + 0x110 + DAT_00b42144) + 0x38) != 0)) {
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0x3f800000;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    M2Model_BuildXformAtBc(&local_28,param_1,&local_1c,&local_10);
  }
  return;
}

