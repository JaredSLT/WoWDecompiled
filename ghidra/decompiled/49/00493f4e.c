
void __fastcall TheActivePlayerGetter_TheTypedLookup_Player_C_CheckActionMode_thunk_ServerLink_T(char param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_EBX;
  undefined1 *unaff_EBP;
  bool in_CF;
  undefined1 in_ZF;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if (in_CF) {
    cRam5500493f = cRam5500493f + param_2 + param_1 + -1;
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar4,uVar5);
    unaff_EBX = 0;
    in_ZF = iVar1 == 0;
    unaff_EBP = (undefined1 *)register0x00000010;
  }
  if (!(bool)in_ZF) {
    while (iVar1 = Player_C_CheckActionMode(), iVar1 != 0) {
      if ((((DAT_00b4e3b0 == unaff_EBX) || (DAT_00b4e3b4 == unaff_EBX)) ||
          (uVar2 = thunk_ServerLink_TruncTickOrTsc(), DAT_00b4e3b4 + 3000 <= uVar2)) ||
         ((DAT_00b4b42c == unaff_EBX || (DAT_00b4e3b8 != *(int *)(unaff_EBP + -4))))) {
        DAT_00b4e3b8 = *(int *)(unaff_EBP + -4);
        DAT_00b4b42c = unaff_EBX;
        DAT_00b4e3ac = unaff_EBX;
        DAT_00b4e3b0 = unaff_EBX;
        DAT_00b4e3b4 = unaff_EBX;
        ObjectMgr_WalkChainAcUntilVisitor0();
        if (DAT_00b4b42c == unaff_EBX) {
          return;
        }
        CRT_qsort(DAT_00b4b430,DAT_00b4b42c,0x10,CmpField0cZeroLast_ThenFloat8);
        DAT_00b4e3b0 = thunk_ServerLink_TruncTickOrTsc();
        if (DAT_00b4e3b0 == unaff_EBX) {
          DAT_00b4e3b0 = 1;
        }
LAB_0049411e:
        if (DAT_00b4b42c == unaff_EBX) {
          return;
        }
        DAT_00b4e3b4 = thunk_ServerLink_TruncTickOrTsc();
        uVar3 = TheTypedLookup(*(undefined4 *)(DAT_00b4e3ac * 0x10 + DAT_00b4b430),
                               *(undefined4 *)(DAT_00b4e3ac * 0x10 + 4 + DAT_00b4b430),0x1acb);
        uVar2 = DAT_00b4e3ac;
        do {
          if ((uVar3 != unaff_EBX) && (iVar1 = Unit_AllowsTargetByMode(DAT_00b4e3b8), iVar1 != 0)) {
            DAT_00b4e3ac = uVar2;
            igCharacterSelect(*(undefined4 *)(uVar2 * 0x10 + DAT_00b4b430),
                         *(undefined4 *)(uVar2 * 0x10 + 4 + DAT_00b4b430));
            return;
          }
          uVar2 = uVar2 + 1;
          if (DAT_00b4b42c <= uVar2) {
            uVar2 = 0;
            uVar3 = thunk_ServerLink_TruncTickOrTsc();
            if (DAT_00b4e3b0 + 1000 <= uVar3) goto LAB_0049407a;
          }
          if (uVar2 == DAT_00b4e3ac) {
            DAT_00b4b42c = unaff_EBX;
            return;
          }
          uVar3 = TheTypedLookup(*(undefined4 *)(uVar2 * 0x10 + DAT_00b4b430),
                                 *(undefined4 *)(uVar2 * 0x10 + 4 + DAT_00b4b430),0x1adb);
        } while( true );
      }
      if ((DAT_00b4e2d8 != *(int *)(DAT_00b4e3ac * 0x10 + DAT_00b4b430)) ||
         (DAT_00b4e2dc != *(int *)(DAT_00b4e3ac * 0x10 + 4 + DAT_00b4b430))) {
        unaff_EBX = 0;
        goto LAB_0049411e;
      }
      unaff_EBX = 0;
      if (*(int *)(unaff_EBP + -8) != 0) {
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
      if (uVar2 < DAT_00b4e3b0 + 1000) goto LAB_0049411e;
LAB_0049407a:
      uVar5 = 0x90;
      DAT_00b4e3b0 = unaff_EBX;
      uVar4 = TheActivePlayerGetter(0x90);
      uVar2 = TheTypedLookup(uVar4,uVar5);
      if (uVar2 == unaff_EBX) {
        return;
      }
    }
  }
  return;
}

