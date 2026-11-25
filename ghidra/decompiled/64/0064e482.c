
/* WARNING: Instruction at (ram,0x0064e5a3) overlaps instruction at (ram,0x0064e5a2)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall SErr_InitOnceStoreThreadIdLeaveCs(int param_1,byte *param_2)

{
  undefined1 uVar1;
  int in_EAX;
  char *pcVar2;
  char *pcVar3;
  undefined3 uVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  char cVar8;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  char *unaff_EDI;
  byte in_CF;
  int in_stack_ffffffe4;
  int in_stack_ffffffe8;
  
  pcVar2 = (char *)(in_EAX + -0x2fff9b1d + (uint)in_CF);
  iVar6 = param_1 + -1;
  if (iVar6 == 0) {
    cVar8 = (char)((uint)unaff_EBX >> 8) + (char)((uint)pcVar2 >> 8);
    unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar8,(char)unaff_EBX));
    iVar6 = param_1 + -2;
    if (iVar6 == 0) {
      param_2 = (byte *)CONCAT22((short)((uint)param_2 >> 0x10),
                                 CONCAT11((char)((uint)param_2 >> 8) + cVar8,(char)param_2));
      iVar6 = param_1 + -3;
      if (iVar6 != 0) {
        pcVar2 = pcVar2 + 0x2871b52c;
        goto switchD_0064e359_switchdataD_0064e524;
      }
      *(char *)(param_1 + 0x460064df) = *(char *)(param_1 + 0x460064df) + cVar8;
      cVar8 = in(100);
      pcVar2 = (char *)CONCAT31((int3)((uint)pcVar2 >> 8),cVar8);
      *pcVar2 = *pcVar2 + cVar8;
      _DAT_05050505 = _DAT_05050505 + (int)(pcVar2 + 0x14141414);
      pcVar2 = pcVar2 + 0x504e4d50;
    }
LAB_0064e4f3:
    pcVar3 = pcVar2 + 0x2d2d2d2d;
    pcVar2 = (char *)CONCAT31((int3)((uint)pcVar3 >> 8),(char)pcVar3 + -0x73);
    pcVar7 = (char *)(iVar6 + -1);
    pcVar2[-0x1d] = pcVar2[-0x1d] + (char)((uint)pcVar3 >> 8);
    unaff_EDI[-0x20101d] = unaff_EDI[-0x20101d] + (char)((uint)param_2 >> 8);
    *(char *)(unaff_ESI + -0x5b1fab1d) = *(char *)(unaff_ESI + -0x5b1fab1d) + (char)pcVar7;
    bVar5 = 0;
    if (pcVar7 == (char *)0x0) goto LAB_0064e596_1;
    *(char *)(unaff_EBX + -0x1c2cff9c) =
         *(char *)(unaff_EBX + -0x1c2cff9c) + (char)((uint)unaff_EBX >> 8);
    param_2 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + (char)((uint)pcVar7 >> 8))
    ;
    bVar5 = 0;
    if (pcVar7 != (char *)0x0) goto code_r0x0064e53f;
  }
  else {
    pcVar2 = pcVar2 + 0x31323232;
switchD_0064e359_switchdataD_0064e524:
    in_stack_ffffffe4 = unaff_ESI;
    in_stack_ffffffe8 = unaff_EBP;
    if (iVar6 != 0) {
      unaff_EDI[-0x1d] = unaff_EDI[-0x1d] + (char)((uint)param_2 >> 8);
      goto LAB_0064e4f3;
    }
    bVar5 = *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2;
LAB_0064e596_1:
    bVar5 = bVar5 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2;
  }
  pcVar7 = (char *)(uint)(byte)(bVar5 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                                *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                                *param_2 | *param_2 | *param_2);
  *(uint *)(unaff_EBP + -0x75) = *(uint *)(unaff_EBP + -0x75) | (uint)param_2;
  uVar1 = in((short)param_2);
  pcVar2 = (char *)CONCAT31((int3)((uint)pcVar2 >> 8),uVar1);
code_r0x0064e53f:
  *pcVar7 = *pcVar7 + (char)pcVar2;
  uVar4 = (undefined3)((uint)pcVar2 >> 8);
  uVar1 = in(100);
  pcVar2 = (char *)CONCAT31(uVar4,uVar1);
  *pcVar2 = *pcVar2 + (char)unaff_EBX;
  in(100);
  *unaff_EDI = *unaff_EDI + (char)((uint)pcVar7 >> 8);
  cVar8 = in(100);
  iVar6 = CONCAT31(uVar4,cVar8);
  *(char *)(unaff_ESI + -0x1c) = *(char *)(unaff_ESI + -0x1c) + cVar8;
  pcVar2 = (char *)((int)&ExceptionList + iVar6);
  *pcVar2 = *pcVar2 + cVar8;
  *(int *)param_2 = *(int *)param_2 + iVar6;
  SErr_InitOnceAndEnter();
  DAT_00c53d0c = in_stack_ffffffe4;
  DAT_00c53d10 = in_stack_ffffffe8;
  DAT_00c53d14 = GetCurrentThreadId();
  Import_LeaveCriticalSection_2();
  return;
}

