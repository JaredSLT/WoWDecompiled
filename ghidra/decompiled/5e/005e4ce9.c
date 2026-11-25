
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ChatFrame_QueryNameThenDisplayChatLine(uint *param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  uint in_EAX;
  undefined3 uVar7;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  byte bVar8;
  undefined4 *puVar9;
  uint *unaff_EBX;
  int unaff_EBP;
  uint *unaff_EDI;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined8 in_stack_0000004c;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_7d0 [2000];
  uint uVar3;
  
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = (uint)(*param_1 + (int)param_1);
  *param_2 = *param_2 | in_EAX;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *unaff_EBX = *unaff_EBX | in_EAX;
  *param_1 = *param_1 | (uint)param_1;
  uVar7 = (undefined3)(in_EAX >> 8);
  cVar1 = (char)in_EAX + '\x12';
  uVar3 = CONCAT31(uVar7,cVar1);
  *param_1 = *param_1 | (uint)param_1;
  _DAT_09090909 = _DAT_09090909 | uVar3;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *unaff_EDI = *unaff_EDI | uVar3;
  bVar8 = (byte)param_1;
  *(byte *)(unaff_EBP + 0x448e0049) = *(byte *)(unaff_EBP + 0x448e0049) | bVar8;
  (&stack0x0000005e)[uVar3 * 2] = (&stack0x0000005e)[uVar3 * 2] + (char)param_2;
  cVar2 = (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + 0x15001791) = (char)unaff_EBX[0x15001791] + cVar2;
  cVar1 = cVar1 + bVar8;
  *(byte *)param_2 = (char)*param_2 + bVar8;
  *(char *)((int)unaff_EDI + 1) = *(char *)((int)unaff_EDI + 1) + (char)((uint)param_2 >> 8);
  *(char *)((int)param_1 + -0xeffa1b9) = *(char *)((int)param_1 + -0xeffa1b9) + cVar1;
  iVar4 = CONCAT31(uVar7,cVar1) + -1;
  cVar1 = (char)param_2 * '\x02';
  puVar9 = (undefined4 *)CONCAT31((int3)((uint)param_2 >> 8),cVar1);
  cVar2 = (char)iVar4 + cVar2;
  pcVar5 = (char *)CONCAT31((int3)((uint)iVar4 >> 8),cVar2);
  *pcVar5 = *pcVar5 + cVar2;
  *(char *)param_1 = (char)*param_1 + cVar2 + -0x74;
  *(char *)((int)unaff_EDI + 3) = *(char *)((int)unaff_EDI + 3) + (char)unaff_EBX;
  cVar2 = (char)((uint)unaff_EBX >> 8);
  cRam5b005e48 = cRam5b005e48 + cVar2;
  *(char *)(param_1 + 0x12) = (char)param_1[0x12] + cVar2;
  *(char *)((int)unaff_EDI + -0x4affa1b5) = *(char *)((int)unaff_EDI + -0x4affa1b5) + cVar1 + -1;
  pcVar5 = pcVar5 + 0x6a858987;
  *(char *)((int)puVar9 + 0x26005e49) =
       *(char *)((int)puVar9 + 0x26005e49) + (char)((uint)pcVar5 >> 8);
  *(byte *)param_1 = (char)*param_1 + bVar8;
  cVar1 = (char)pcVar5 +
          (char)((uint)(CONCAT31((int3)((uint)param_1 >> 8),bVar8 + cVar1 + -3) + -1) >> 8);
  pcVar5 = (char *)CONCAT31((int3)((uint)pcVar5 >> 8),cVar1);
  *pcVar5 = *pcVar5 + cVar1;
  if (in_stack_0000004c._6_1_ != '\0') {
    in_stack_00000030 = 0;
    in_stack_00000034 = 0;
    iVar4 = NameCache_GetOrQuery(puVar9[-1],*puVar9,&stack0x00000030,0,0,0);
    if (iVar4 != 0) {
      uVar12 = in_stack_0000004c._2_4_[1];
      uVar11 = *in_stack_0000004c._2_4_;
      uVar10 = in_stack_0000004c._2_4_[2];
      uVar6 = FrameScript_GetText(0);
      SStr_PrintfVaStack(auStack_7d0,0x800,uVar6,iVar4,uVar10,uVar11,uVar12);
      ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    }
  }
  if (in_stack_0000004c._2_4_ != (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(in_stack_0000004c._2_4_,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

