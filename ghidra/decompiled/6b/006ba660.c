
void __thiscall VBBList_FindFit_SpliceOrSplit(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (param_4 + 1) * param_3;
  do {
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar3 = 0;
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    while ((uVar2 = uVar1, (uVar2 & 1) == 0 && (uVar2 != 0))) {
      if (*(int *)(uVar2 + 0x18) == 0) {
        if (uVar4 < *(uint *)(uVar2 + 0x10)) {
          VBBList_RelinkNode_StoreWH(uVar2,param_2,param_3,param_4);
          return;
        }
LAB_006ba6aa:
        uVar1 = *(uint *)(uVar2 + 4);
      }
      else {
        if (uVar3 == 0) {
          uVar3 = uVar2;
        }
        if (*(uint *)(uVar3 + 0x10) <= *(uint *)(uVar2 + 0x10)) goto LAB_006ba6aa;
        uVar1 = *(uint *)(uVar2 + 4);
        uVar3 = uVar2;
      }
    }
    if (uVar4 < *(uint *)(uVar3 + 0x10)) {
      return;
    }
    VBBList_MergeTwoIntoParentArea(uVar3);
  } while( true );
}

