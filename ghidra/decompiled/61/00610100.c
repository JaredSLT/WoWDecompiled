
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_BeginMode8Move(int *param_1,float *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  cVar1 = Unit_LocalInteractWorldReady();
  if (cVar1 != '\0') {
    local_30 = 0.0;
    local_2c = 0.0;
    local_28 = 0.0;
    cVar1 = Unit_C_RangeGateMessage126(8,&local_30);
    if (cVar1 != '\0') {
      local_30 = *param_2;
      local_2c = param_2[1];
      fVar6 = param_2[2];
      local_28 = _DAT_007ff9d8 / SQRT(fVar6 * fVar6 + local_30 * local_30 + local_2c * local_2c);
      local_30 = local_30 * local_28;
      local_2c = local_2c * local_28;
      local_28 = local_28 * fVar6;
      fVar6 = ABS((local_2c + local_30) * DAT_007ffd74 + local_28);
      if ((*(uint *)(param_1[0x46] + 0x40) & 0x200000) != 0) {
        if (fVar6 <= _DAT_0080c4d4) {
          if (fVar6 <= _DAT_0080c4d8) {
            uVar7 = 0;
            uVar3 = thunk_ServerLink_TruncTickOrTsc(0);
            Unit_C_EndLootThenQueueMove11(uVar3,uVar7);
          }
          else {
            fVar5 = (float10)CRT_asin_from_st0();
            fVar6 = (float)fVar5;
            uVar3 = thunk_ServerLink_TruncTickOrTsc(fVar6);
            Unit_C_EndLootThenQueueMove11(uVar3,fVar6);
          }
        }
        else {
          local_24 = 1.5707964;
          uVar2 = ((uint)local_28 ^ 0x3fc90fdb) & 0x7fffffff ^ (uint)local_28;
          local_18 = local_28;
          uVar3 = thunk_ServerLink_TruncTickOrTsc(uVar2);
          Unit_C_EndLootThenQueueMove11(uVar3,uVar2);
        }
      }
      pfVar4 = (float *)(**(code **)(*param_1 + 0x14))(local_3c);
      local_18 = local_28 + pfVar4[2];
      local_1c = local_2c + pfVar4[1];
      local_20 = local_30 + *pfVar4;
      (**(code **)(*param_1 + 0x14))(local_48);
      fVar5 = (float10)Facing_Atan2FromPoints();
      local_24 = (float)fVar5;
      local_20 = 0.0;
      local_1c = 0.0;
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0.0;
      Unit_C_StartInteractIfInRange(8,&local_20,&local_30,local_24);
    }
  }
  return;
}

