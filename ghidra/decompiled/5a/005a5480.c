
void __fastcall
CopyRows_Dword_WhenPitch_Times4(uint *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar2 = *param_1 * 4;
  if ((iVar2 - param_3 == 0) && (iVar2 - param_5 == 0)) {
    for (uVar1 = param_1[1] * *param_1 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_4 = *param_2;
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)param_4 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_4 = (undefined4 *)((int)param_4 + 1);
    }
    return;
  }
  for (uVar1 = param_1[1]; uVar1 != 0; uVar1 = uVar1 - 1) {
    puVar4 = param_2;
    puVar5 = param_4;
    for (uVar3 = *param_1 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    param_2 = (undefined4 *)((int)param_2 + param_3);
    param_4 = (undefined4 *)((int)param_4 + param_5);
  }
  return;
}

