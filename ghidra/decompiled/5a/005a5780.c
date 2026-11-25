
void __fastcall
CopyBlock_Min4_Dwords_Shr2(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  if (iVar1 < 5) {
    iVar1 = 4;
  }
  iVar2 = param_1[1];
  if (iVar2 < 5) {
    iVar2 = 4;
  }
  for (uVar3 = (iVar2 * iVar1 & 0x1fffffffU) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_4 = *param_2;
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
  }
  for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)param_4 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    param_4 = (undefined4 *)((int)param_4 + 1);
  }
  return;
}

