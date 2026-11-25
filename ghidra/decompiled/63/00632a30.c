
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Movement_DownProbeFourClips(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_1bc [112];
  undefined1 local_14c [144];
  undefined1 local_bc [8];
  undefined4 local_b4 [25];
  undefined1 local_50 [32];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = 0;
  iVar2 = 7;
  do {
    Movement_StoreUnitZVec4();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 9;
  do {
    Movement_StoreUnitZVec4();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = local_b4;
  iVar2 = 9;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_4;
  if (param_4 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(param_1 + 0x10);
  }
  local_30 = *puVar1;
  local_2c = puVar1[1];
  local_28 = puVar1[2];
  local_24 = 0;
  local_20 = 0;
  local_1c = 0xbf800000;
  local_10 = 0;
  local_c = 0;
  local_8 = 0xbf800000;
  Movement_FillBoxCornersAndIndices(&local_30,*(undefined4 *)(param_1 + 0xb4),local_14c,local_bc,local_50);
  if (param_4 == (undefined4 *)0x0) {
    iVar2 = Movement_TraceOffsetAabbOrReturn1(local_10,local_c,local_8);
    if (iVar2 == 0) {
      *param_3 = 0.0;
      return 0;
    }
  }
  local_14 = *(undefined4 *)(param_2 + 4);
  Collide_RecordNearerOfFourClips(param_2,&local_24,0x3f800000,&local_10,local_14c,local_bc,local_50,&local_14,
               local_1bc,&local_18,param_3);
  if (*param_3 < _DAT_0080dfec) {
    *param_3 = 0.0;
  }
  return 1;
}

