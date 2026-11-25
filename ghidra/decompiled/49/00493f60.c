
void __fastcall Player_C_CycleNearestTarget(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar4,uVar5);
  if (iVar1 != 0) {
    while (iVar1 = Player_C_CheckActionMode(), iVar1 != 0) {
      if ((((DAT_00b4e3b0 == 0) || (DAT_00b4e3b4 == 0)) ||
          (uVar2 = thunk_ServerLink_TruncTickOrTsc(), DAT_00b4e3b4 + 3000U <= uVar2)) ||
         ((DAT_00b4b42c == 0 || (DAT_00b4e3b8 != param_2)))) {
        DAT_00b4e3ac = 0;
        DAT_00b4e3b0 = 0;
        DAT_00b4e3b4 = 0;
        DAT_00b4b42c = 0;
        DAT_00b4e3b8 = param_2;
        ObjectMgr_WalkChainAcUntilVisitor0();
        if (DAT_00b4b42c == 0) {
          return;
        }
        CRT_qsort(DAT_00b4b430,DAT_00b4b42c,0x10,CmpField0cZeroLast_ThenFloat8);
        DAT_00b4e3b0 = thunk_ServerLink_TruncTickOrTsc();
        if (DAT_00b4e3b0 == 0) {
          DAT_00b4e3b0 = 1;
        }
LAB_0049411e:
        if (DAT_00b4b42c == 0) {
          return;
        }
        DAT_00b4e3b4 = thunk_ServerLink_TruncTickOrTsc();
        iVar1 = TheTypedLookup(*(undefined4 *)(DAT_00b4e3ac * 0x10 + DAT_00b4b430),
                               *(undefined4 *)(DAT_00b4e3ac * 0x10 + 4 + DAT_00b4b430),0x1acb);
        uVar2 = DAT_00b4e3ac;
        do {
          if ((iVar1 != 0) && (iVar1 = Unit_AllowsTargetByMode(DAT_00b4e3b8), iVar1 != 0)) {
            DAT_00b4e3ac = uVar2;
            igCharacterSelect(*(undefined4 *)(uVar2 * 0x10 + DAT_00b4b430),
                         *(undefined4 *)(uVar2 * 0x10 + 4 + DAT_00b4b430));
            return;
          }
          uVar2 = uVar2 + 1;
          if (DAT_00b4b42c <= uVar2) {
            uVar2 = 0;
            uVar3 = thunk_ServerLink_TruncTickOrTsc();
            if (DAT_00b4e3b0 + 1000U <= uVar3) goto LAB_0049407a;
          }
          if (uVar2 == DAT_00b4e3ac) {
            DAT_00b4b42c = 0;
            return;
          }
          iVar1 = TheTypedLookup(*(undefined4 *)(uVar2 * 0x10 + DAT_00b4b430),
                                 *(undefined4 *)(uVar2 * 0x10 + 4 + DAT_00b4b430),0x1adb);
        } while( true );
      }
      if ((DAT_00b4e2d8 != *(int *)(DAT_00b4e3ac * 0x10 + DAT_00b4b430)) ||
         (DAT_00b4e2dc != *(int *)(DAT_00b4e3ac * 0x10 + 4 + DAT_00b4b430))) goto LAB_0049411e;
      if (param_1 != 0) {
        if (DAT_00b4e3ac == 0) {
          DAT_00b4e3ac = DAT_00b4b42c - 1;
        }
        else {
          DAT_00b4e3ac = DAT_00b4e3ac - 1;
        }
        goto LAB_0049411e;
      }
      DAT_00b4e3ac = DAT_00b4e3ac + 1;
      if (DAT_00b4e3ac < DAT_00b4b42c) goto LAB_0049411e;
      DAT_00b4e3ac = 0;
      uVar2 = thunk_ServerLink_TruncTickOrTsc();
      if (uVar2 < DAT_00b4e3b0 + 1000U) goto LAB_0049411e;
LAB_0049407a:
      uVar5 = 0x90;
      DAT_00b4e3b0 = 0;
      uVar4 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar4,uVar5);
      if (iVar1 == 0) {
        return;
      }
    }
  }
  return;
}

