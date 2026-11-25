
undefined4 __fastcall HttpUrl_MatchBlizzardHost(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char local_84 [128];
  
  uVar3 = SStr_Len(s_http____0085d6bc);
  iVar4 = SStr_CmpNI(param_1,s_http____0085d6bc,uVar3);
  if (iVar4 != 0) {
    return 0;
  }
  iVar4 = SStr_Len(s_http____0085d6bc);
  pcVar5 = (char *)(param_1 + iVar4);
  cVar2 = *pcVar5;
  pcVar7 = pcVar5;
  while (cVar2 != '\0') {
    cVar2 = *pcVar7;
    if ((((cVar2 != '/') && (cVar2 != '.')) && (cVar2 != '-')) &&
       (iVar4 = Crt_isalpha((int)cVar2), iVar4 == 0)) {
      return 0;
    }
    pcVar1 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar1;
  }
  cVar2 = *pcVar5;
  pcVar7 = local_84;
  if (cVar2 != '\0') {
    do {
      if ((cVar2 == '/') || (&stack0xfffffffc <= pcVar7)) break;
      *pcVar7 = cVar2;
      cVar2 = pcVar7[(int)(pcVar5 + (1 - (int)local_84))];
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
  }
  *pcVar7 = '\0';
  uVar6 = 0;
  do {
    pcVar7 = *(char **)((int)&PTR_s___blizzard_com_0085cc34 + uVar6);
    if (*pcVar7 == '*') {
      pcVar5 = (char *)SStr_Chr_EqualsScan();
      if (pcVar5 != (char *)0x0) {
        pcVar7 = (char *)(*(int *)((int)&PTR_s___blizzard_com_0085cc34 + uVar6) + 1);
        goto LAB_005abcd4;
      }
    }
    else {
      pcVar5 = local_84;
LAB_005abcd4:
      iVar4 = SStr_CmpNI(pcVar5,pcVar7,0x7fffffff);
      if (iVar4 == 0) {
        return 1;
      }
    }
    uVar6 = uVar6 + 4;
    if (0x27 < uVar6) {
      return 0;
    }
  } while( true );
}

