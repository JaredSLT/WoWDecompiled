
void __fastcall ChatBubbleFrame_DrainLinks(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  while ((uVar1 = *(uint *)(param_1 + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    iVar2 = *(int *)(uVar1 + 0x314);
    piVar4 = (int *)(uVar1 + 0x314);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(uVar1 + 0x318);
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(uVar1 + 0x318);
      *piVar4 = 0;
      *(undefined4 *)(uVar1 + 0x318) = 0;
    }
  }
  return;
}

