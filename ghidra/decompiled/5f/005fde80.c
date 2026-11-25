
undefined4 __thiscall
Unit_C_CopyFlaggedChildAnim(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0xb4) != 0) {
    iVar2 = *(int *)(param_1 + 0xb4);
    while( true ) {
      piVar1 = (int *)(iVar2 + 0x8c);
      if (((((*(uint *)(param_1 + 0x9e8) & 0x20000f) == 0) && (*(int *)(iVar2 + 0x1c) != 0)) &&
          (0 < *(int *)(*(int *)(iVar2 + 0x1c) + 8))) && ((*(uint *)(iVar2 + 0x2c) & 0x1000) != 0))
      {
        puVar4 = param_6;
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *param_2;
          param_2 = param_2 + 1;
          puVar4 = puVar4 + 1;
        }
        *param_6 = *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 8);
        param_6[1] = 0xffffffff;
        puVar4 = param_7;
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *param_3;
          param_3 = param_3 + 1;
          puVar4 = puVar4 + 1;
        }
        *param_7 = *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 8);
        param_7[1] = 0xffffffff;
        if (param_5 != 0) {
          puVar4 = param_8;
          for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar4 = *param_4;
            param_4 = param_4 + 1;
            puVar4 = puVar4 + 1;
          }
          *param_8 = *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 8);
          param_8[1] = 0xffffffff;
        }
        return 1;
      }
      if ((*(byte *)(iVar2 + 0x2c) & 4) != 0) break;
      iVar2 = *piVar1;
      if (*piVar1 == 0) {
        return 0;
      }
    }
    param_6[3] = 0;
    param_7[3] = 0;
    param_8[3] = 0;
    if (param_6[1] == -1) {
      param_6[1] = 0;
    }
    if (param_7[1] == -1) {
      param_7[1] = 0;
    }
    if (param_8[1] == -1) {
      param_8[1] = 0;
    }
  }
  return 0;
}

