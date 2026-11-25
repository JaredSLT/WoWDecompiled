
void __thiscall
CEffect_LinkKitSound(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int *param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_10 [12];
  
  if (param_6 != (int *)0x0) {
    CEffect_InsertInList(param_6 + 0x2d);
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    *(undefined4 *)(param_1 + 0x58) = param_3;
    *(undefined4 *)(param_1 + 0x18) = param_4;
    puVar2 = (undefined4 *)param_6[2];
    *(undefined4 *)(param_1 + 8) = *puVar2;
    *(undefined4 *)(param_1 + 0xc) = puVar2[1];
    if (param_5 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = *param_5;
      *(undefined4 *)(param_1 + 0x4c) = param_5[1];
      *(undefined4 *)(param_1 + 0x50) = param_5[2];
      uVar1 = SoundDef_OpenPositioned();
      *(undefined4 *)(param_1 + 0x28) = uVar1;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x800;
      return;
    }
    puVar2 = (undefined4 *)(**(code **)(*param_6 + 0x14))(local_10);
    *(undefined4 *)(param_1 + 0x48) = *puVar2;
    *(undefined4 *)(param_1 + 0x4c) = puVar2[1];
    *(undefined4 *)(param_1 + 0x50) = puVar2[2];
    (**(code **)(*param_6 + 0x14))(local_10);
    iVar3 = SoundDef_OpenPositioned();
    *(int *)(param_1 + 0x28) = iVar3;
    if (iVar3 != 0) {
      FmodSound_LinkOrUnlinkStoredPair(*(undefined4 *)param_6[2],((undefined4 *)param_6[2])[1]);
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x800;
  }
  return;
}

