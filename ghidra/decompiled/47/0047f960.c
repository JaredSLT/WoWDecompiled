
void __fastcall UpdateField_RepeatRecordBySize(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar2 = 0;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    iVar3 = param_2[2];
    iVar4 = iVar2;
    if (iVar3 != 0) {
      iVar4 = iVar2 + iVar3;
      puVar1 = (undefined4 *)(param_1 + iVar2 * 0x14);
      do {
        iVar3 = iVar3 + -1;
        puVar5 = param_2;
        puVar6 = puVar1;
        for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar1 = puVar1 + 5;
      } while (iVar3 != 0);
    }
    param_2 = param_2 + 5;
    iVar2 = iVar4;
  }
  return;
}

