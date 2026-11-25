
undefined4 Expat_ParseContextNameValueList(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  cVar1 = *param_2;
  pcVar4 = param_2;
  pcVar5 = param_2;
  do {
    if (cVar1 == '\0') {
      return 1;
    }
    cVar1 = *pcVar4;
    if ((cVar1 == '\f') || (cVar1 == '\0')) {
      if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
         (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
        return 0;
      }
      **(undefined1 **)(param_1 + 0x254) = 0;
      *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
      iVar3 = Expat_HashTableLookup(param_1 + 0x160,*(undefined4 *)(param_1 + 600),0);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x1c) = 1;
      }
      if (*pcVar4 != '\0') {
        pcVar4 = pcVar4 + 1;
        param_2 = pcVar4;
      }
      iVar3 = *(int *)(param_1 + 600);
      pcVar5 = pcVar4;
LAB_007ec906:
      *(int *)(param_1 + 0x254) = iVar3;
    }
    else {
      if (cVar1 != '=') {
        if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
           (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), pcVar4 = param_2, cVar1 == '\0')) {
          return 0;
        }
        **(char **)(param_1 + 0x254) = *pcVar4;
        iVar3 = *(int *)(param_1 + 0x254) + 1;
        pcVar4 = pcVar4 + 1;
        param_2 = pcVar4;
        goto LAB_007ec906;
      }
      if (*(int *)(param_1 + 0x254) == *(int *)(param_1 + 600)) {
        piVar2 = (int *)(param_1 + 0x1f8);
      }
      else {
        if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
           (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
          return 0;
        }
        **(undefined1 **)(param_1 + 0x254) = 0;
        *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
        piVar2 = (int *)Expat_HashTableLookup(param_1 + 0x19c,*(undefined4 *)(param_1 + 600),8);
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        if (*piVar2 == *(int *)(param_1 + 600)) {
          iVar3 = Expat_StringPool_CopyString(param_1 + 0x1b0,*piVar2);
          *piVar2 = iVar3;
          if (iVar3 == 0) {
            return 0;
          }
        }
        *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 600);
      }
      pcVar4 = param_2 + 1;
      cVar1 = param_2[1];
      while ((cVar1 != '\f' && (cVar1 != '\0'))) {
        if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
           (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
          return 0;
        }
        **(char **)(param_1 + 0x254) = *pcVar4;
        pcVar4 = pcVar4 + 1;
        *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
        cVar1 = *pcVar4;
      }
      if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
         (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
        return 0;
      }
      **(undefined1 **)(param_1 + 0x254) = 0;
      *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
      iVar3 = CopyStringIntoLinkedNodeOrFail(param_1,piVar2,0,*(undefined4 *)(param_1 + 600),param_1 + 0x228);
      if (iVar3 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 600);
      pcVar5 = pcVar4;
      param_2 = pcVar4;
      if (*pcVar4 != '\0') {
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar4;
        param_2 = pcVar4;
      }
    }
    cVar1 = *pcVar5;
  } while( true );
}

