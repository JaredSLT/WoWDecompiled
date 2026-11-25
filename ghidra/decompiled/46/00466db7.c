
void __fastcall ObjectMgr_StoreSelfPlayerFieldEnd(undefined4 param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  char cVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  undefined2 uVar7;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  char cVar6;
  
  cVar6 = (char)((uint)param_1 >> 8);
  *(char *)(unaff_ESI + in_EAX * 2) = cVar6;
  uVar2 = in(param_2);
  *(undefined1 *)(unaff_EDI + 4) = uVar2;
  cVar3 = (char)in_EAX;
  uVar7 = CONCAT11((char)((ushort)param_2 >> 8) + cVar3,(char)param_2);
  uVar2 = in(uVar7);
  *(undefined1 *)(unaff_EDI + 5) = uVar2;
  cVar6 = cVar6 + (char)((uint)in_EAX >> 8);
  iVar5 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar6,(char)param_1));
  uVar2 = in(uVar7);
  *(undefined1 *)(unaff_EDI + 6) = uVar2;
  pcVar1 = (char *)(unaff_EBP * 2 + 0x6d4c0046);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(in_EAX + 0x6d) = *(char *)(in_EAX + 0x6d) + cVar6;
  pcVar1 = (char *)(unaff_EBP * 3 + -0x6f6fffba);
  *pcVar1 = *pcVar1 + cVar3;
  iVar4 = ObjectMgr_SelfPlayerFieldCount(unaff_ESI + 9);
  *(int *)(iVar5 + 0x1c68) = iVar5 + 0x3178 + iVar4 * 4;
  return;
}

