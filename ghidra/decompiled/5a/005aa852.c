
void NetClient_LogStatusAfterInvokeFnPtr(void)

{
  char cVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined2 uVar4;
  char *pcVar3;
  char cVar5;
  char cVar7;
  char cVar8;
  char *unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined4 unaff_retaddr;
  char in_stack_00000010;
  char *in_stack_0000001c;
  int in_stack_00000024;
  char in_stack_0000002c;
  char *in_stack_0000003c;
  char in_stack_00000048;
  char in_stack_00000054;
  int in_stack_00000058;
  int in_stack_00000074;
  undefined4 in_stack_00000078;
  char in_stack_0000009c;
  undefined4 uStack000000a0;
  char in_stack_000000a4;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  int iVar6;
  
  *unaff_EDI = *unaff_ESI;
  cVar7 = (char)((uint)unaff_retaddr >> 8);
  unaff_ESI[-0x5b] = unaff_ESI[-0x5b] + cVar7;
  cVar1 = (char)in_EAX;
  unaff_EBX[-0x67ffa55c] = unaff_EBX[-0x67ffa55c] + cVar1;
  unaff_EDI[1] = unaff_ESI[1];
  *(char *)(unaff_EBP + -0x3dffa55c) = *(char *)(unaff_EBP + -0x3dffa55c) + cVar7;
  unaff_EDI[2] = unaff_ESI[2];
  uVar4 = (undefined2)((uint)in_EAX >> 0x10);
  in_stack_00000010 = (char)((uint)in_EAX >> 8) + in_stack_00000010;
  unaff_EDI[3] = unaff_ESI[3];
  unaff_EDI[4] = unaff_ESI[4];
  cVar8 = (char)((uint)unaff_EBX >> 8);
  unaff_EDI[5] = unaff_ESI[5];
  cVar5 = (char)unaff_retaddr;
  *in_stack_0000001c = *in_stack_0000001c + cVar5;
  *(undefined4 *)(unaff_EDI + 6) = *(undefined4 *)(unaff_ESI + 6);
  DAT_a555005a = DAT_a555005a + (char)unaff_EBX;
  *(char *)(in_stack_00000024 + -0x5b) = *(char *)(in_stack_00000024 + -0x5b) + cVar7;
  unaff_EDI[-0x51] = unaff_EDI[-0x51] + cVar8;
  *(char *)(unaff_EBP + -0x5a56ffa6) = *(char *)(unaff_EBP + -0x5a56ffa6) + in_stack_0000002c;
  unaff_ESI[-0x2cffa551] = unaff_ESI[-0x2cffa551] + cVar8;
  *(undefined4 *)(unaff_EDI + 10) = *(undefined4 *)(unaff_ESI + 10);
  cVar2 = cVar1 + cVar8 + cVar7;
  *(undefined4 *)(unaff_EDI + 0xe) = *(undefined4 *)(unaff_ESI + 0xe);
  iVar6 = CONCAT22((short)((uint)unaff_retaddr >> 0x10),CONCAT11(cVar7 + cVar8,cVar5));
  *(undefined4 *)(unaff_EDI + 0x12) = *(undefined4 *)(unaff_ESI + 0x12);
  *in_stack_0000003c = *in_stack_0000003c + (char)in_stack_0000003c;
  unaff_EDI[0x17] = unaff_EDI[0x17] + in_stack_00000010;
  unaff_ESI[0x18] = unaff_ESI[0x18] + cVar8;
  pcVar3 = (char *)(iVar6 + -0x5a);
  *pcVar3 = *pcVar3 + in_stack_00000048;
  unaff_ESI[-0x42] = unaff_ESI[-0x42] + in_stack_00000010;
  unaff_EBX[-0x5a] = unaff_EBX[-0x5a] + cVar8;
  pcVar3 = (char *)(CONCAT31((int3)(CONCAT22(uVar4,CONCAT11(in_stack_00000010,cVar1)) >> 8),cVar2) +
                   -0x5affa55a);
  *pcVar3 = *pcVar3 + in_stack_00000054;
  *(char *)(in_stack_00000058 + -0x30ffa55a) = *(char *)(in_stack_00000058 + -0x30ffa55a) + cVar8;
  in_stack_00000010 = in_stack_00000010 * '\x02';
  pcVar3 = (char *)CONCAT22(uVar4,CONCAT11(in_stack_00000010,cVar2));
  cVar5 = cVar5 + cVar8;
  iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),cVar5);
  unaff_ESI[0x1c] = unaff_ESI[0x1c] + cVar5;
  *unaff_EBX = *unaff_EBX + in_stack_00000010;
  *pcVar3 = *pcVar3 + cVar8;
  *(char *)(unaff_EBP + -0x59) = *(char *)(unaff_EBP + -0x59) + cVar5;
  *(char *)(in_stack_00000074 + -0x59) = *(char *)(in_stack_00000074 + -0x59) + in_stack_00000010;
  unaff_EDI[-0x31] = unaff_EDI[-0x31] + (char)((uint)in_stack_00000078 >> 8);
  unaff_EDI[-0x5807ff7e] = unaff_EDI[-0x5807ff7e] + cVar5;
  unaff_ESI[-0x4fffa51d] = unaff_ESI[-0x4fffa51d] + (char)unaff_EBX;
  pcVar3 = (char *)(CONCAT22(uVar4,CONCAT11(in_stack_00000010 + in_stack_0000009c,
                                            cVar2 + cVar8 * '\x05')) + 0x55909090);
  *pcVar3 = *pcVar3 + in_stack_000000a4;
  uStack000000a0 = 0x5aa92b;
  InvokeAndClearFnPtr1b20();
  uStack000000a0 = in_stack_000000b0;
  *(undefined4 *)(iVar6 + 0x1b14) = in_stack_000000b4;
  *(undefined4 *)(iVar6 + 0x1b0c) = in_stack_000000b0;
  *(undefined4 *)(iVar6 + 0x1b08) = 1;
  NetClient_LogConnectionStatus();
  return;
}

