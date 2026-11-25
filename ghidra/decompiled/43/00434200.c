
void __thiscall CiRect_Append16_Invalidate_Hwnd14(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_1 + 0x30) + 1;
  if (*(uint *)(param_1 + 0x2c) < uVar3) {
    uVar4 = *(uint *)(param_1 + 0x38);
    if (uVar4 == 0) {
      if (uVar3 < 0x10) {
        uVar4 = uVar3;
        for (uVar1 = *(uint *)(param_1 + 0x30) & uVar3; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar4 = uVar1;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x38) = 0x10;
        uVar4 = 0x10;
      }
    }
    if (uVar3 % uVar4 != 0) {
      uVar3 = (uVar4 - uVar3 % uVar4) + uVar3;
    }
    CiRect_SetCapacity(uVar3);
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x30) * 0x10 + *(int *)(param_1 + 0x34));
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
  }
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  puVar2[3] = param_2[3];
  InvalidateRect_HwndPlus14(1);
  return;
}

