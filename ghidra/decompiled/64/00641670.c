
void __fastcall VideoHardware_PromptHWVideoID(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = SReg_LoadDwordOrParseSz("World of Warcraft\\Client",PTR_s_HWCpuIdx_008656e4,0,&local_c);
  if (iVar2 == 0) {
    local_c = *(int *)(param_1 + 0x18);
  }
  iVar2 = SReg_LoadDwordOrParseSz("World of Warcraft\\Client",PTR_s_HWMemIdx_008656e8,0,&local_10);
  if (iVar2 == 0) {
    local_10 = *(int *)(param_1 + 0x24);
  }
  iVar2 = SReg_LoadDwordOrParseSz("World of Warcraft\\Client",PTR_s_HWVideoID_008656ec,0,&local_8);
  if (iVar2 == 0) {
    local_8 = *(int *)(param_1 + 0x1c);
  }
  iVar2 = SReg_LoadDwordOrParseSz("World of Warcraft\\Client",PTR_s_HWSoundIdx_008656f0,0,&local_14);
  if (iVar2 == 0) {
    local_14 = *(int *)(param_1 + 0x20);
  }
  if ((((local_8 == 1) || (local_8 == 0xa8)) || (local_8 == 0xa9)) || (local_8 == 0xaa)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((((*(int *)(param_1 + 0x18) == local_c) && (*(int *)(param_1 + 0x24) == local_10)) &&
      ((bVar1 || (*(int *)(param_1 + 0x1c) == local_8)))) && (*(int *)(param_1 + 0x20) == local_14))
  {
    *param_2 = '\0';
  }
  else {
    if ((DAT_00882508 < 1) || (*(int *)(DAT_00882504 + 4) == 0)) {
      pcVar4 = s_World_of_Warcraft_0082e42c;
    }
    else {
      pcVar4 = *(char **)(*(int *)(DAT_00882504 + 4) + 8 + DAT_00c0e080 * 4);
    }
    if ((DAT_00882508 < 5) || (*(int *)(DAT_00882504 + 0x14) == 0)) {
      pcVar3 = s_Hardware_changed__Reload_default_00865784;
    }
    else {
      pcVar3 = *(char **)(*(int *)(DAT_00882504 + 0x14) + 8 + DAT_00c0e080 * 4);
    }
    OsWindow_SelectHwnd(pcVar3,pcVar4);
    iVar2 = OsWindow_MessageBoxFromUtf8(pcVar3,pcVar4);
    *param_2 = '\x01' - (iVar2 != 0);
  }
  SReg_SetDword4OrError57("World of Warcraft\\Client",PTR_s_HWCpuIdx_008656e4,0,*(undefined4 *)(param_1 + 0x18)
              );
  SReg_SetDword4OrError57("World of Warcraft\\Client",PTR_s_HWMemIdx_008656e8,0,*(undefined4 *)(param_1 + 0x24)
              );
  SReg_SetDword4OrError57("World of Warcraft\\Client",PTR_s_HWVideoID_008656ec,0,
               *(undefined4 *)(param_1 + 0x1c));
  SReg_SetDword4OrError57("World of Warcraft\\Client",PTR_s_HWSoundIdx_008656f0,0,
               *(undefined4 *)(param_1 + 0x20));
  return;
}

