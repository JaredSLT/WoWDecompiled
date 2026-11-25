
undefined4 Expat_HashPrefixBeforeColon(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = (char *)*param_2;
  cVar1 = *pcVar3;
  do {
    if (cVar1 == '\0') {
      return 1;
    }
    if (cVar1 == ':') {
      for (pcVar4 = (char *)*param_2; pcVar4 != pcVar3; pcVar4 = pcVar4 + 1) {
        if ((*(int *)(param_1 + 0x1bc) == *(int *)(param_1 + 0x1b8)) &&
           (cVar1 = Expat_StringPool_Grow(param_1 + 0x1b0), cVar1 == '\0')) {
          return 0;
        }
        **(char **)(param_1 + 0x1bc) = *pcVar4;
        *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + 1;
      }
      if ((*(int *)(param_1 + 0x1bc) == *(int *)(param_1 + 0x1b8)) &&
         (cVar1 = Expat_StringPool_Grow(param_1 + 0x1b0), cVar1 == '\0')) {
        return 0;
      }
      **(undefined1 **)(param_1 + 0x1bc) = 0;
      *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + 1;
      piVar2 = (int *)Expat_HashTableLookup(param_1 + 0x19c,*(undefined4 *)(param_1 + 0x1c0),8);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if (*piVar2 == *(int *)(param_1 + 0x1c0)) {
        *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x1bc);
      }
      else {
        *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1c0);
      }
      param_2[1] = piVar2;
    }
    cVar1 = pcVar3[1];
    pcVar3 = pcVar3 + 1;
  } while( true );
}

