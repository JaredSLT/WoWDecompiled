
/* WARNING: Instruction at (ram,0x0049e4a8) overlaps instruction at (ram,0x0049e4a6)
    */

undefined4 __fastcall ChatFrame_DisplayScriptTextLine(int param_1,undefined4 param_2)

{
  char *in_EAX;
  undefined4 uVar1;
  char *pcVar2;
  char *unaff_EBX;
  undefined1 *unaff_EBP;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_10c [256];
  int iStack_c;
  
  pcVar2 = (char *)(param_1 + -1);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)(((uint)in_EAX & 0xff) * 0x100 + -1);
    if (pcVar2 == (char *)0x0) {
      *unaff_EBX = *unaff_EBX + (char)((uint)param_2 >> 8);
      unaff_EBX[-0x6fffb61d] = unaff_EBX[-0x6fffb61d] + (char)((uint)in_EAX >> 8);
      unaff_EBP = &stack0xfffffff8;
      puVar3 = &stack0xfffffff8;
      INSTANCE_RESET_ClearTwoDwords();
      CDataStore_ReadU32(&iStack_c);
      if (((iStack_c < 0) || (DAT_00c0daac < iStack_c)) ||
         (in_EAX = *(char **)(DAT_00c0daa8 + iStack_c * 4), pcVar2 = DAT_00c0e080,
         in_EAX == (char *)0x0)) {
        SStr_PrintfVaStack(auStack_10c,0x100,&DAT_00835154,iStack_c);
        goto LAB_0049e4de;
      }
    }
  }
  else {
    in_EAX = (char *)((uint)in_EAX & 0xffffffc0);
    unaff_EBX[0x68108854] = unaff_EBX[0x68108854] + (char)pcVar2;
    *pcVar2 = *pcVar2 + (char)in_EAX;
    *in_EAX = *in_EAX + (char)in_EAX;
  }
  SStr_CopyCapped(unaff_EBP + -0x104,*(undefined4 *)(in_EAX + (int)pcVar2 * 4 + 0x10),0x100);
  puVar3 = unaff_EBP;
LAB_0049e4de:
  puVar4 = puVar3 + -0x104;
  uVar1 = FrameScript_GetText(0);
  SStr_PrintfVaStack(puVar3 + -0x904,0x800,uVar1,puVar4);
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  return 1;
}

