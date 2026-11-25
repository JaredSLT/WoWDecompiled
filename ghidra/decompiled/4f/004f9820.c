
/* re-ui.md: introduced as the function */

undefined4 __fastcall ContainerFrame_ResolveBagSlot(undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar5,uVar6);
  if (iVar1 != 0) {
    *param_2 = 0;
    *param_4 = 0;
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    iVar2 = iVar2 + -1;
    lua_tonumber();
    iVar3 = TheTruncateItCalls();
    *param_3 = iVar3 + -1;
    if (iVar2 < 0) {
      *param_2 = iVar1 + 0x1d38;
      if (iVar2 == -1) {
        *param_3 = *param_3 + 0x17;
      }
      else if (iVar2 == -2) {
        *param_3 = *param_3 + 0x27;
        *param_4 = 1;
      }
      else if (iVar2 == -3) {
        *param_3 = *param_3 + 0x51;
      }
    }
    else if (iVar2 < 10) {
      uVar6 = 0x17b;
      uVar5 = Bag_RecordPairAtIndex(0x17b);
      piVar4 = (int *)TheTypedLookup(uVar5,uVar6);
      if (piVar4 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar4 + 0x10))();
        *param_2 = iVar1;
      }
      if (3 < iVar2) {
        *param_4 = 1;
      }
    }
    if ((((int *)*param_2 != (int *)0x0) && (-1 < *param_3)) && (*param_3 < *(int *)*param_2)) {
      return 1;
    }
  }
  return 0;
}

