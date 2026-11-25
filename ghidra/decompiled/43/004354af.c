
undefined4 __fastcall ScrollInfo_ApplyOpAndNotify(int param_1,int param_2)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  cVar4 = (char)param_2;
  *(char *)(param_1 + 0x54) = *(char *)(param_1 + 0x54) + cVar4;
  *(char *)(unaff_ESI + 0x54) = *(char *)(unaff_ESI + 0x54) + cVar4;
  *(char *)(unaff_ESI + 0x54) = *(char *)(unaff_ESI + 0x54) + (char)unaff_EBX + '\x03';
  *(char *)(unaff_EDI + 0x54) = *(char *)(unaff_EDI + 0x54) + (char)((uint)in_EAX >> 8);
  *(char *)(unaff_EDI + 0x54) = *(char *)(unaff_EDI + 0x54) + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x54) = *(char *)(in_EAX + 0x54) + (char)((uint)(unaff_EBX + 6) >> 8);
  (&stack0x0000003b)[param_2 * 2] =
       (&stack0x0000003b)[param_2 * 2] + (char)((uint)(unaff_EBX + 7) >> 8);
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + cVar4;
  in((short)param_2);
  uVar1 = *(uint *)(unaff_EBP + 8);
  if (uVar1 == 0) {
    return 0;
  }
  iVar2 = ScrollInfo_ApplyOpAndSetPos((0 < (int)uVar1) + '\x02',(uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)
                      );
  if (iVar2 != 0) {
    uVar3 = NotifyThis_InvokeOrKeep1(2,0);
    return uVar3;
  }
  return 1;
}

