
void __thiscall FmodSound_ApplyStored3DAttributes(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  if ((uVar1 & 0x8000000) != 0) {
    *(uint *)(param_1 + 0x38) = uVar1 | 0x40000;
    *(undefined4 *)(param_1 + 0x50) = *param_2;
    *(undefined4 *)(param_1 + 0x54) = param_2[1];
    *(undefined4 *)(param_1 + 0x58) = param_2[2];
    if (param_3 != (undefined4 *)0x0) {
      *(uint *)(param_1 + 0x38) = uVar1 | 0x440000;
      *(undefined4 *)(param_1 + 0x5c) = *param_3;
      *(undefined4 *)(param_1 + 0x60) = param_3[1];
      *(undefined4 *)(param_1 + 100) = param_3[2];
    }
    cVar3 = FmodSound_TestField88Bit2();
    if ((cVar3 == '\0') && (iVar2 = *(int *)(param_1 + 0x30), iVar2 != -1)) {
      local_18 = param_2[2];
      local_14 = *param_2;
      local_1c = -(float)param_2[1];
      local_10 = 0.0;
      local_c = 0;
      local_8 = 0;
      if (param_3 != (undefined4 *)0x0) {
        local_c = param_3[2];
        local_8 = *param_3;
        local_10 = -(float)param_3[1];
        _FSOUND_3D_SetAttributes_12(iVar2,&local_1c,&local_10);
        return;
      }
      _FSOUND_3D_SetAttributes_12(iVar2,&local_1c,0);
    }
  }
  return;
}

