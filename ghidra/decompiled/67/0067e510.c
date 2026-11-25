
void __fastcall Area_RefreshZoneText(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  char *local_8;
  
  pcVar8 = (char *)0x0;
  if (param_2 != 0) {
    iVar4 = Area_GetFlag90Bit0();
    uVar2 = (uint)(iVar4 != 0);
    local_8 = (char *)0x0;
    iVar4 = WMOArea_ResolveCellOrIndex4c();
    if (((iVar4 != 0) && (iVar4 = 0, -1 < DAT_00c0e04c)) &&
       (piVar7 = (int *)*DAT_00c0e048, piVar7 != (int *)0x0)) {
      iVar1 = piVar7[2];
      if (iVar1 == 0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = piVar7;
        if ((iVar1 < 0) || (DAT_00c0e04c < iVar1)) {
          iVar4 = iRam00000000;
          piVar7 = (int *)0x0;
        }
        else {
          iVar4 = *(int *)DAT_00c0e048[iVar1];
          piVar7 = (int *)DAT_00c0e048[iVar1];
        }
      }
      if (iVar4 != 0) {
        if (piVar9 != (int *)0x0) {
          pcVar8 = (char *)piVar9[DAT_00c0e080 + 0xb];
        }
        pcVar5 = (char *)piVar7[DAT_00c0e080 + 0xb];
        local_8 = pcVar8;
        if (uVar2 == 0) {
          cVar3 = AreaTable_ApplyZoneAudio(param_1);
        }
        else {
          cVar3 = WMOArea_ApplyZoneAudio(&local_8,iVar4);
        }
        if (cVar3 != '\0') {
          if ((pcVar5 == (char *)0x0) || (pcVar8 = pcVar5, *pcVar5 == '\0')) {
            pcVar8 = (char *)0x0;
          }
          if ((local_8 == (char *)0x0) || (pcVar6 = local_8, *local_8 == '\0')) {
            pcVar6 = (char *)0x0;
          }
          if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
            pcVar5 = (char *)0x0;
          }
          GameUI_SetAreaText(pcVar5,pcVar6,pcVar8,uVar2);
          GameUI_SetMinimapZoneText();
          DAT_00868608 = uVar2;
        }
      }
    }
  }
  return;
}

