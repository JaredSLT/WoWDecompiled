
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FrameXML_ReadInterfaceVersion(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char local_40c;
  char local_40b;
  char local_40a;
  char local_409 [1021];
  char *local_c;
  char *local_8;
  
  iVar3 = SFile2_LoadFile(0,s_Interface_FrameXML_FrameXML_toc_00842f7c,&local_c,0,1,1,0);
  if (iVar3 == 0) {
    return;
  }
  local_8 = local_c;
  if (((*local_c == -0x11) && (local_c[1] == -0x45)) && (local_c[2] == -0x41)) {
    local_8 = local_c + 3;
  }
  do {
    SStr_CopyTokenUntilDelim(&local_8,&local_40c,0x400,&DAT_0082edfc,0);
    if (*local_8 == '\0') goto LAB_0051d8f3;
    if (local_40c == '#') {
      if (local_40b == '#') {
        pcVar5 = &local_40a;
        cVar2 = local_40a;
        while (cVar2 == ' ') {
          pcVar1 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
          cVar2 = *pcVar1;
        }
        uVar4 = SStr_Len(s_Interface__00853894);
        iVar3 = SStr_CmpNI(pcVar5,s_Interface__00853894,uVar4);
        if (iVar3 != 0) goto LAB_0051d8b2;
        cVar2 = *pcVar5;
        while (cVar2 != ' ') {
          pcVar1 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
          cVar2 = *pcVar1;
        }
        do {
          pcVar1 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar1 == ' ');
        _DAT_00be1b48 = SStr_AtoiUnsigned(pcVar5);
LAB_0051d8f3:
        SFile2_FreeBytes(local_c);
        return;
      }
    }
    else {
LAB_0051d8b2:
      if (local_40c == '\0') goto LAB_0051d8f3;
    }
    if (*local_8 == '\0') {
      SFile2_FreeBytes(local_c);
      return;
    }
  } while( true );
}

