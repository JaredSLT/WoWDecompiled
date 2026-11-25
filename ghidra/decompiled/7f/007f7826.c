
/* WARNING: Instruction at (ram,0x007f78be) overlaps instruction at (ram,0x007f78bb)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined8 __fastcall XmlScanAlignedUnicodeClass(char *param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char *in_EAX;
  char *extraout_ECX;
  int *piVar4;
  int unaff_EBX;
  undefined1 *unaff_EBP;
  undefined4 *puVar5;
  char *unaff_ESI;
  char *pcVar6;
  int unaff_EDI;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 *in_stack_00000048;
  char *in_stack_00000054;
  char *in_stack_00000058;
  
  LOCK();
  bVar2 = *(byte *)(unaff_EDI + 0x7f);
  *(byte *)(unaff_EDI + 0x7f) = (byte)((uint)param_2 >> 8);
  piVar4 = (int *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar2,(char)param_2));
  UNLOCK();
  pbVar1 = (byte *)(in_EAX + 0x77);
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar2;
  puVar5 = (undefined4 *)unaff_EBP;
  pcVar6 = unaff_ESI;
  if (!CARRY1(bVar3,bVar2) && *pbVar1 != 0) goto LAB_007f78c3;
  *(char *)(unaff_EBX + 0x77) = *(char *)(unaff_EBX + 0x77) + (char)((uint)param_1 >> 8);
  bVar2 = (byte)in_EAX;
  bVar3 = (byte)((uint)unaff_EBX >> 8);
  if (!CARRY1(bVar3,bVar2) && (byte)(bVar3 + bVar2) != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar1 = (byte *)(param_1 + 0x70007f77);
  bVar3 = (byte)((uint)in_EAX >> 8);
  bVar7 = CARRY1(*pbVar1,bVar3);
  *pbVar1 = *pbVar1 + bVar3;
  bVar8 = *pbVar1 == 0;
  pcVar6 = unaff_ESI;
  if (!bVar7 && !bVar8) goto LAB_007f78c6;
  *in_EAX = *in_EAX + bVar2;
  *piVar4 = (int)(in_EAX + *piVar4);
  puVar5 = &stack0x00000048;
  if (((int)in_stack_00000058 - (int)in_stack_00000054 & 1U) != 0) {
    in_stack_00000058 =
         in_stack_00000054 + ((int)in_stack_00000058 - (int)in_stack_00000054 & 0xfffffffe);
  }
  if (in_stack_00000054 != in_stack_00000058) {
    piVar4 = (int *)(in_stack_00000058 + -(int)in_stack_00000054);
    in_stack_00000048 = unaff_EBP;
    while( true ) {
      pcVar6 = in_stack_00000058;
      if (*in_stack_00000054 == '\0') {
        in_EAX = (char *)(uint)*(byte *)((byte)in_stack_00000054[1] + 0x4c +
                                        *(int *)((int)puVar5 + 8));
        param_1 = in_stack_00000054;
      }
      else {
        uVar9 = XML_unicode_byte_type(*in_stack_00000054,in_stack_00000054[1]);
        piVar4 = (int *)((ulonglong)uVar9 >> 0x20);
        in_EAX = (char *)uVar9;
        param_1 = extraout_ECX;
      }
LAB_007f78c3:
      bVar7 = in_EAX < &DAT_00000008;
      bVar8 = in_EAX == &DAT_00000008;
LAB_007f78c6:
      in_stack_00000058 = pcVar6;
      if (bVar7 || bVar8) break;
      in_stack_00000054 = param_1 + 2;
      piVar4 = (int *)((int)piVar4 + -2);
      if (in_stack_00000054 == in_stack_00000058) {
        return CONCAT44(piVar4,0xffffffff);
      }
    }
                    /* WARNING: Could not recover jumptable at 0x007f78c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*(code *)(&switchD_007f78c8::switchdataD_007f79a4)[(int)in_EAX])();
    return uVar9;
  }
  return CONCAT44(piVar4,0xffffffff);
}

