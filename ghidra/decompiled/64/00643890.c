
undefined4 * __thiscall GameTime_InsertCallback(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  
  if (param_3 == 0) {
    SErr_SetCachedError(0x57);
  }
  else if ((-1 < param_2[1]) && (-1 < *param_2)) {
    uVar1 = GameTime_SecondsFromMinSec();
    if (*(uint *)(param_1 + 0x6c) != 0xffffffff) {
      puVar4 = *(uint **)(*(int *)(param_1 + 100) + (*(uint *)(param_1 + 0x6c) & uVar1) * 0xc + 8);
      if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
        puVar4 = (uint *)0x0;
      }
      for (; (((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0));
          puVar4 = *(uint **)((int)puVar4 +
                             *(int *)(*(int *)(param_1 + 100) +
                                     (*(uint *)(param_1 + 0x6c) & uVar1) * 0xc) + 4)) {
        if (*puVar4 == uVar1) goto LAB_00643996;
      }
    }
    if (*(int *)(param_1 + 0x6c) == -1) {
      *(undefined4 *)(param_1 + 0x6c) = 3;
      TSExplicitList_TIMESTAMPSTRUCT_GrowOrShrinkCount(4);
      uVar5 = 0;
      do {
        GameTime_ClearChainAndSetHead(4);
        uVar5 = uVar5 + 1;
      } while (uVar5 <= *(uint *)(param_1 + 0x6c));
    }
    uVar5 = uVar1 & *(uint *)(param_1 + 0x6c);
    iVar2 = GameTime_GrowCallbackPastDepth13(uVar5);
    if (iVar2 != 0) {
      uVar5 = uVar1 & *(uint *)(param_1 + 0x6c);
    }
    puVar4 = (uint *)(**(code **)(*(int *)(param_1 + 0x48) + 4))
                               (*(int *)(param_1 + 100) + uVar5 * 0xc,0,0);
    GameTime_RelinkCallbackByOffset(puVar4,2,0);
    *puVar4 = uVar1;
    *(undefined1 *)(puVar4 + 5) = param_3._3_1_;
LAB_00643996:
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x10,s___AUGAMETIMECBSTRUCT___00865940,0xfffffffe,8);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
    }
    GameTime_RelinkCallbackNode(puVar3,2,0);
    puVar3[3] = param_3;
    puVar3[2] = param_4;
    return puVar3;
  }
  return (undefined4 *)0x0;
}

