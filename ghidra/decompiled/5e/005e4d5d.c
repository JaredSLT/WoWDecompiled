
void __fastcall Call_s_delete_WhenStack34(char *param_1,int param_2)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int unaff_EDI;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000024;
  undefined4 in_stack_0000002c;
  undefined4 *in_stack_00000030;
  char in_stack_00000034;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_7e8 [2024];
  char *pcVar3;
  
  *param_1 = *param_1 + (char)in_EAX + -0x74;
  *(char *)(unaff_EDI + 1) = *(char *)(unaff_EDI + 1) + (char)unaff_EBX;
  cVar1 = (char)((uint)unaff_EBX >> 8);
  cRam5b005e48 = cRam5b005e48 + cVar1;
  param_1[0x48] = param_1[0x48] + cVar1;
  *(char *)(unaff_EDI + -0x4affa1b7) = *(char *)(unaff_EDI + -0x4affa1b7) + (char)param_2;
  iVar2 = in_EAX + 0x6a858987;
  *(char *)(param_2 + 0x26005e4a) = *(char *)(param_2 + 0x26005e4a) + (char)((uint)iVar2 >> 8);
  *param_1 = *param_1 + (char)param_1;
  cVar1 = (char)iVar2 +
          (char)((uint)(CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)param_2 + -2) + -1
                       ) >> 8);
  pcVar3 = (char *)CONCAT31((int3)((uint)iVar2 >> 8),cVar1);
  *pcVar3 = *pcVar3 + cVar1;
  uStack00000024 = in_stack_0000002c;
  if (in_stack_00000034 != '\0') {
    in_stack_00000018 = 0;
    in_stack_0000001c = 0;
    iVar2 = NameCache_GetOrQuery(*(undefined4 *)(param_2 + -3),*(undefined4 *)(param_2 + 1),&stack0x00000018
                         ,0,0,0);
    if (iVar2 != 0) {
      uVar7 = in_stack_00000030[1];
      uVar6 = *in_stack_00000030;
      uVar5 = in_stack_00000030[2];
      uVar4 = FrameScript_GetText(0);
      SStr_PrintfVaStack(auStack_7e8,0x800,uVar4,iVar2,uVar5,uVar6,uVar7);
      ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    }
  }
  if (in_stack_00000030 != (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(in_stack_00000030,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

