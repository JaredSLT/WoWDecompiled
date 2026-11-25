
/* WARNING: Instruction at (ram,0x007f74ae) overlaps instruction at (ram,0x007f74ac)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x007f74b2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffdc : 0x007f74be */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall XmlScanTrailingCrAfterClass(int param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar3;
  int in_EAX;
  int *piVar2;
  char *extraout_ECX;
  byte bVar4;
  char cVar5;
  uint unaff_EBX;
  uint uVar7;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_ES;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  int iStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  byte bVar6;
  
  *param_2 = *param_2 + in_EAX;
  piVar2 = (int *)(in_EAX + 0x125da116);
  if (in_EAX + 0x12141412U < 0xffb672fc) {
    *unaff_EDI = *unaff_ESI;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar1 = (byte *)(unaff_EBP + -0x43ff808d);
  bVar6 = *pbVar1;
  bVar3 = (byte)((uint)param_2 >> 8);
  *pbVar1 = *pbVar1 + bVar3;
  bVar4 = (byte)piVar2;
  if (CARRY1(bVar6,bVar3)) {
    bVar6 = (byte)unaff_EBX;
    bVar9 = SCARRY1(bVar6,bVar4);
    cVar5 = bVar6 + bVar4;
    bVar8 = cVar5 < '\0';
    uVar7 = CONCAT31((int3)(unaff_EBX >> 8),cVar5);
    if (CARRY1(bVar6,bVar4)) {
      pbVar1 = (byte *)(unaff_EBP + 0x73);
      bVar6 = *pbVar1;
      bVar3 = (byte)(unaff_EBX >> 8);
      *pbVar1 = *pbVar1 + bVar3;
      if (!CARRY1(bVar6,bVar3)) {
        uVar7 = XML_unicode_byte_type();
        goto LAB_007f7539;
      }
      *(char *)(param_1 + 0x7f73) = *(char *)(param_1 + 0x7f73) + cVar5;
      *piVar2 = *piVar2 + (int)param_2;
      pcStack_24 = (char *)CONCAT22(pcStack_24._2_2_,in_ES);
      pcStack_28 = (char *)CONCAT22(pcStack_28._2_2_,in_ES);
      iStack_2c = CONCAT22(iStack_2c._2_2_,in_ES);
      if (pcStack_28 == pcStack_24) {
        return CONCAT44(pcStack_24,0xffffffff);
      }
      while( true ) {
        if (*pcStack_28 == '\0') {
          uVar7 = (uint)*(byte *)((byte)pcStack_28[1] + 0x4c + iStack_2c);
        }
        else {
          uVar7 = XML_unicode_byte_type();
          pcStack_28 = extraout_ECX;
        }
        if (uVar7 < 0xe) break;
        pcStack_28 = pcStack_28 + 2;
        if (pcStack_28 == pcStack_24) {
          return 0xffffffff;
        }
      }
      uVar7 = (uint)(byte)(&switchD_007f74ac::switchdataD_007f757c)[uVar7];
      goto switchD_007f74ac_switchD;
    }
  }
  else {
    bVar9 = false;
    bVar8 = (int)((uint)param_2 | 0xb60f1377) < 0;
    uVar7 = unaff_EBX;
  }
  if (bVar9 != bVar8) {
    uVar7 = (uint)*(byte *)(*(byte *)(param_1 + 1) + 0x4c + (int)unaff_EDI);
LAB_007f7539:
    switch(uVar7) {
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
switchD_007f74ac_switchD:
                    /* WARNING: Could not recover jumptable at 0x007f74ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar10 = (**(code **)(&switchD_007f74ac::switchdataD_007f7564 + uVar7 * 4))();
  return uVar10;
}

