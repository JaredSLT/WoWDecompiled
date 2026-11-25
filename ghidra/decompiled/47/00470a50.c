
void M2Model_BuildXformUnitZScale(undefined4 param_1)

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
  
  DAT_00b420f4 = param_1;
  if (*(int *)(DAT_00b42078 + 0x38) != 0) {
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

