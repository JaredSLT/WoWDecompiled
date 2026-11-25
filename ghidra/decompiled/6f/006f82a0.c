
uint __fastcall luaV_strcmp(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int local_c;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0xc);
  iVar4 = param_2 + 0x10;
  pcVar5 = (char *)(param_1 + 0x10);
  local_c = *(int *)(param_2 + 0xc);
  uVar2 = Crt_Strcoll_CompareStringOrStrcmp(pcVar5,iVar4);
  if (uVar2 != 0) {
    return uVar2;
  }
  do {
    uVar2 = 0xffffffff;
    pcVar6 = pcVar5;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    iVar3 = uVar2 - 1;
    if (iVar3 == local_c) {
      return (uint)(iVar3 != local_8);
    }
    if (iVar3 == local_8) {
      return 0xffffffff;
    }
    iVar4 = iVar4 + uVar2;
    pcVar5 = pcVar5 + uVar2;
    local_8 = local_8 - uVar2;
    local_c = local_c - uVar2;
    uVar2 = Crt_Strcoll_CompareStringOrStrcmp(pcVar5,iVar4);
    if (uVar2 != 0) {
      return uVar2;
    }
  } while( true );
}

