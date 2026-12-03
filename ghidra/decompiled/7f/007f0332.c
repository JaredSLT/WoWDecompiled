
/* WARNING: Instruction at (ram,0x007f0337) overlaps instruction at (ram,0x007f0336)
    */

undefined4 __fastcall CONCAT31_CONCAT22_CONCAT11_CONCAT22_CONCAT22_CONCAT22_CONCAT22_CONCAT22(int param_1,undefined1 *param_2)

{
  undefined4 in_EAX;
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *unaff_ESI;
  int iVar4;
  undefined2 in_ES;
  uint uStack_28;
  int iStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  undefined4 *puStack_18;
  
  if (param_1 == 0) {
    *unaff_ESI = *unaff_ESI + (char)param_2;
  }
  *(char *)(param_1 + -1) = *(char *)(param_1 + -1) + (char)in_EAX;
  iVar4 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + DAT_05050505);
  iVar1 = iVar4 + 0xd589c11;
  *param_2 = 0x7f;
  piVar3 = (int *)CONCAT22((short)((uint)param_2 >> 0x10),
                           CONCAT11((char)((uint)param_2 >> 8) + (char)((uint)iVar1 >> 8),
                                    (char)param_2));
  DAT_26007f02 = (undefined1)iVar1;
  *piVar3 = *piVar3 + iVar4 + 0xd591b13;
  puStack_18 = (undefined4 *)CONCAT22(puStack_18._2_2_,in_ES);
  pbStack_1c = (byte *)CONCAT22(pbStack_1c._2_2_,in_ES);
  pbStack_20 = (byte *)CONCAT22(pbStack_20._2_2_,in_ES);
  iStack_24 = CONCAT22(iStack_24._2_2_,in_ES);
  uStack_28 = CONCAT22(uStack_28._2_2_,in_ES);
  if (pbStack_20 != pbStack_1c) {
    iVar4 = (int)pbStack_1c - (int)pbStack_20;
    do {
      uVar2 = (uint)*(byte *)(*pbStack_20 + 0x4c + iStack_24);
      switch(uVar2) {
      case 0:
      case 1:
      case 8:
switchD_007f03e8_caseD_0:
        *puStack_18 = pbStack_20;
        return 0;
      default:
        pbStack_20 = pbStack_20 + 1;
        iVar4 = iVar4 + -1;
        break;
      case 5:
        if (iVar4 < 2) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(iStack_24 + 0x164))();
        if (iVar1 != 0) goto switchD_007f03e8_caseD_0;
        pbStack_20 = pbStack_20 + 2;
        iVar4 = iVar4 + -2;
        break;
      case 6:
        if (iVar4 < 3) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(iStack_24 + 0x168))();
        if (iVar1 != 0) {
          *puStack_18 = pbStack_20;
          return 0;
        }
        pbStack_20 = pbStack_20 + 3;
        iVar4 = iVar4 + -3;
        break;
      case 7:
        if (iVar4 < 4) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(iStack_24 + 0x16c))();
        if (iVar1 != 0) {
          *puStack_18 = pbStack_20;
          return 0;
        }
        pbStack_20 = pbStack_20 + 4;
        iVar4 = iVar4 + -4;
        break;
      case 0xc:
      case 0xd:
        pbStack_20 = pbStack_20 + 1;
        iVar4 = iVar4 + -1;
        if (uVar2 == uStack_28) {
          if (pbStack_20 != pbStack_1c) {
            *puStack_18 = pbStack_20;
            switch(*(undefined1 *)(*pbStack_20 + 0x4c + iStack_24)) {
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
              return 0x1b;
            default:
              return 0;
            }
          }
          return 0xffffffe5;
        }
      }
    } while (pbStack_20 != pbStack_1c);
  }
  return 0xffffffff;
}

