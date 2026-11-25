
undefined4 __fastcall AddOn_ParseTocInAddOns(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char local_108 [260];
  
  iVar1 = SStr_ChrR();
  if ((iVar1 != 0) && (iVar1 = SStr_CmpNI(iVar1,&DAT_00853738,0x7fffffff), iVar1 == 0)) {
    uVar3 = 0x104;
    iVar1 = SStr_Len(s_Interface_AddOns__00853724);
    SStr_CopyCapped(local_108,iVar1 + param_1,uVar3);
    pcVar2 = local_108;
    if (local_108[0] != '\0') {
      while ((local_108[0] != '\\' && (local_108[0] != '/'))) {
        local_108[0] = pcVar2[1];
        pcVar2 = pcVar2 + 1;
        if (local_108[0] == '\0') {
          ParseAddOnToc();
          return 1;
        }
      }
      *pcVar2 = '\0';
    }
    ParseAddOnToc();
  }
  return 1;
}

