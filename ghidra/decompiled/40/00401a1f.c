
void __fastcall MoveLogFile_InitWithPidSuffix(undefined1 *param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint *in_EAX;
  int *piVar5;
  int iVar6;
  DWORD DVar7;
  undefined1 *extraout_ECX;
  byte extraout_DL;
  byte unaff_BH;
  byte bVar8;
  char acStack_108 [260];
  
  *param_1 = *param_1;
  uVar2 = (uint)CARRY1(unaff_BH,(byte)in_EAX);
  uVar1 = *in_EAX;
  uVar3 = *in_EAX - (int)in_EAX;
  bVar8 = (uint *)*in_EAX < in_EAX || uVar3 < uVar2;
  *in_EAX = uVar3 - uVar2;
  pcVar4 = (code *)swi(4);
  if (SBORROW4(uVar1,(int)in_EAX) != SBORROW4(uVar3,uVar2)) {
    in_EAX = (uint *)(*pcVar4)();
    param_1 = extraout_ECX;
    param_2 = extraout_DL;
  }
  *in_EAX = (*in_EAX - (int)in_EAX) - (uint)bVar8;
  piVar5 = (int *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '\x1a') + 1);
  *piVar5 = (*piVar5 - (int)piVar5) - (uint)CARRY1((byte)((uint)param_1 >> 8),param_2);
  iVar6 = SReg_LoadStringOrDwordFmt(s_World_of_Warcraft_Client_0082e388,s_MoveLogFile_0082e3a4,0,acStack_108,
                       0x104);
  if ((iVar6 == 0) || (acStack_108[0] == '\0')) {
    SReg_SetSzValueOrWide(s_World_of_Warcraft_Client_0082e388,s_MoveLogFile_0082e3a4,0,
                 s_ClientMovement_txt_0082e374);
    SStr_CopyCapped(acStack_108,s_ClientMovement_txt_0082e374,0x104);
  }
  DVar7 = GetCurrentProcessId();
  iVar6 = SStr_ChrR_KeepLast();
  SStr_PrintfVaStack(iVar6,(iVar6 - (int)acStack_108) + 0x104,s__04d_txt_0082e368,DVar7);
  Movement_AllocCollision138();
  Registration(0,0x40000000);
  return;
}

