
void ClientMovement_txt(void)

{
  int iVar1;
  DWORD DVar2;
  char local_108 [260];
  
  iVar1 = SReg_LoadStringOrDwordFmt(s_World_of_Warcraft_Client_0082e388,s_MoveLogFile_0082e3a4,0,local_108,0x104)
  ;
  if ((iVar1 == 0) || (local_108[0] == '\0')) {
    SReg_SetSzValueOrWide(s_World_of_Warcraft_Client_0082e388,s_MoveLogFile_0082e3a4,0,
                 s_ClientMovement_txt_0082e374);
    SStr_CopyCapped(local_108,s_ClientMovement_txt_0082e374,0x104);
  }
  DVar2 = GetCurrentProcessId();
  iVar1 = SStr_ChrR_KeepLast();
  SStr_PrintfVaStack(iVar1,(iVar1 - (int)local_108) + 0x104,s__04d_txt_0082e368,DVar2);
  Movement_AllocCollision138();
  Registration(0,0x40000000);
  return;
}

