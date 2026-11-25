
void __fastcall
CopyRows_U16_WhenPitch_Times2(uint *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar4 = *param_1 * 2;
  if ((iVar4 == param_3) && (iVar4 == param_5)) {
    uVar1 = param_1[1] * *param_1;
    for (uVar2 = (uVar1 & 0x7fffffff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_4 = *param_2;
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    }
    for (uVar1 = uVar1 * 2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_4 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_4 = (undefined4 *)((int)param_4 + 1);
    }
    return;
  }
  for (uVar1 = param_1[1]; uVar1 != 0; uVar1 = uVar1 - 1) {
    uVar2 = *param_1;
    puVar5 = param_2;
    puVar6 = param_4;
    for (uVar3 = (uVar2 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (iVar4 = (uVar2 & 1) << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    param_2 = (undefined4 *)((int)param_2 + param_3);
    param_4 = (undefined4 *)((int)param_4 + param_5);
  }
  return;
}

