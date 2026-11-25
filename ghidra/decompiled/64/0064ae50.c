
void SStr_CopyTokenUntilDelim(int *param_1,char *param_2,char *param_3,int param_4,undefined4 *param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *local_14;
  undefined4 local_10;
  char *local_c;
  
  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) ||
      ((param_2 == (char *)0x0 && (param_3 != (char *)0x0)))) || (param_4 == 0)) {
    SErr_SetCachedError(0x57);
    return;
  }
  iVar3 = SStr_Chr();
  pcVar7 = (char *)*param_1;
  cVar6 = *pcVar7;
  bVar1 = false;
  local_10 = 0;
  while( true ) {
    if ((cVar6 == '\0') || (iVar4 = SStr_Chr(), iVar4 == 0)) goto LAB_0064aeda;
    if ((iVar3 != 0) && (*pcVar7 == '\"')) break;
    cVar6 = pcVar7[1];
    pcVar7 = pcVar7 + 1;
  }
  local_10 = 1;
  bVar1 = true;
  pcVar7 = pcVar7 + 1;
LAB_0064aeda:
  cVar6 = *pcVar7;
  local_c = (char *)0x0;
  if (cVar6 != '\0') {
    local_14 = param_2;
    pcVar5 = param_2;
    pcVar8 = pcVar7;
    bVar2 = bVar1;
    do {
      if ((iVar3 == 0) || (cVar6 != '\"')) {
        if ((!bVar1) && (iVar4 = SStr_Chr(), pcVar5 = local_14, bVar1 = bVar2, iVar4 != 0)) {
          pcVar7 = pcVar8 + 1;
          break;
        }
        if (pcVar5 + (1 - (int)param_2) < param_3) {
          *pcVar5 = cVar6;
          local_c = local_c + 1;
          pcVar5 = pcVar5 + 1;
          local_14 = pcVar5;
        }
      }
      else {
        if ((local_c != (char *)0x0) && (pcVar7 = pcVar8, !bVar1)) break;
        bVar2 = !bVar1;
        pcVar7 = pcVar8 + 1;
        local_10 = 1;
        bVar1 = bVar2;
        if (!bVar2) break;
      }
      pcVar7 = pcVar8 + 1;
      cVar6 = *pcVar7;
      pcVar8 = pcVar7;
    } while (cVar6 != '\0');
  }
  if (local_c < param_3) {
    local_c[(int)param_2] = '\0';
  }
  *param_1 = (int)pcVar7;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_10;
  }
  return;
}

