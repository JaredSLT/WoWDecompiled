
void __thiscall CharacterSelectionDisplay_SetCapacity(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_10;
  undefined4 *local_8;
  
  local_10 = param_2;
  puVar1 = (undefined4 *)param_1[2];
  if (param_2 < param_1[1]) {
    do {
      CharComponent_Release114ThenClear110();
      param_2 = param_2 + 1;
    } while (param_2 < param_1[1]);
  }
  *param_1 = local_10;
  uVar2 = SMem3_ReallocCopyZeroTail(puVar1,local_10 * 0x120,s___AUCharacterSelectionDisplay___008386d4,0xfffffffe
                       ,0x10);
  param_1[2] = uVar2;
  if (uVar2 == 0) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(local_10 * 0x120,s___AUCharacterSelectionDisplay___008386d4,0xfffffffe,0);
    param_1[2] = uVar2;
    if (puVar1 != (undefined4 *)0x0) {
      if (param_1[1] <= local_10) {
        local_10 = param_1[1];
      }
      if (local_10 != 0) {
        param_2 = 0;
        local_8 = puVar1;
        do {
          if ((undefined4 *)(param_1[2] + param_2) != (undefined4 *)0x0) {
            puVar4 = local_8;
            puVar5 = (undefined4 *)(param_1[2] + param_2);
            for (iVar3 = 0x48; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar5 = puVar5 + 1;
            }
          }
          CharComponent_Release114ThenClear110();
          param_2 = param_2 + 0x120;
          local_8 = local_8 + 0x48;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      SMem3_FreeLockedAlways1(puVar1,s___AUCharacterSelectionDisplay___008386d4,0xfffffffe,0);
    }
  }
  return;
}

