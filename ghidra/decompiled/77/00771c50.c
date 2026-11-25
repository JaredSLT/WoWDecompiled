
undefined1 * __fastcall CSimpleRender_SwapDecimalComma(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *local_c;
  char *local_8;
  
  cVar1 = *param_1;
  pcVar6 = &DAT_00cf1cc8;
  local_8 = param_1;
joined_r0x00771c65:
  if ((cVar1 == '\0') || (&DAT_00cf2cc7 <= pcVar6)) {
    *pcVar6 = '\0';
    return &DAT_00cf1cc8;
  }
  if (('/' < cVar1) && (cVar1 < ':')) {
    iVar5 = 0;
    local_c = (char *)0x0;
    iVar3 = 0;
    pcVar2 = local_8;
    pcVar7 = (char *)0x0;
LAB_00771c97:
    do {
      pcVar4 = pcVar2;
      cVar1 = *pcVar4;
      if ((((cVar1 < '0') || ('9' < cVar1)) && (cVar1 != '.')) && (cVar1 != ',')) goto LAB_00771cc3;
      if (cVar1 == ',') {
        iVar3 = iVar3 + 1;
        local_c = pcVar4;
      }
      else if (cVar1 == '.') {
        iVar5 = iVar5 + 1;
        pcVar2 = pcVar4 + 1;
        pcVar7 = pcVar4;
        goto LAB_00771c97;
      }
      pcVar2 = pcVar4 + 1;
    } while( true );
  }
  *pcVar6 = cVar1;
  pcVar6 = pcVar6 + 1;
  local_8 = local_8 + 1;
  goto LAB_00771d65;
LAB_00771cc3:
  if (((iVar5 == 1) && ((iVar3 == 0 || (local_c < pcVar7)))) &&
     (('/' < pcVar7[1] && (pcVar7[2] < ':')))) {
    while (((((cVar1 = *local_8, '/' < cVar1 && (cVar1 < ':')) || (cVar1 == '.')) || (cVar1 == ','))
           && (pcVar6 < &DAT_00cf2cc7))) {
      if (cVar1 == ',') {
        *pcVar6 = '.';
        pcVar6 = pcVar6 + 1;
        local_8 = local_8 + 1;
      }
      else if (cVar1 == '.') {
        *pcVar6 = ',';
        pcVar6 = pcVar6 + 1;
        local_8 = local_8 + 1;
      }
      else {
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
        local_8 = local_8 + 1;
      }
    }
  }
  else {
    for (; (((cVar1 = *local_8, '/' < cVar1 && (cVar1 < ':')) || ((cVar1 == '.' || (cVar1 == ','))))
           && (pcVar6 < &DAT_00cf2cc7)); pcVar6 = pcVar6 + 1) {
      *pcVar6 = cVar1;
      local_8 = local_8 + 1;
    }
  }
LAB_00771d65:
  cVar1 = *local_8;
  goto joined_r0x00771c65;
}

