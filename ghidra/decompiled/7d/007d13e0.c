
void __fastcall FillSlots22And23_FromCb10_OrStat3(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  
  puVar1 = *(uint **)(param_1 + 0x210);
  if (((puVar1 != (uint *)0x0) && (*puVar1 != 0)) && ((*(code *)param_2[0xd])(), local_10 == 3)) {
    uVar2 = *param_2;
    uVar3 = param_2[2];
    *param_2 = local_18;
    param_2[2] = local_14;
    uVar5 = 0;
    if (*puVar1 != 0) {
      do {
        uVar4 = (*(code *)param_2[10])();
        *(undefined4 *)(puVar1[0x22] + uVar5 * 4) = uVar4;
        *(undefined4 *)(puVar1[0x23] + uVar5 * 4) = *(undefined4 *)(puVar1[0x22] + uVar5 * 4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *puVar1);
    }
    param_2[2] = uVar3;
    *param_2 = uVar2;
    param_2[3] = 0;
    return;
  }
  param_2[3] = 3;
  return;
}

