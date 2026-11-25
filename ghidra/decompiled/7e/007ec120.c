
undefined4 * Expat_StoreNsNameOrXmlns(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  
  if ((*(int *)(param_1 + 0x1bc) != *(int *)(param_1 + 0x1b8)) ||
     (cVar1 = Expat_StringPool_Grow(param_1 + 0x1b0), cVar1 != '\0')) {
    **(undefined1 **)(param_1 + 0x1bc) = 0;
    *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + 1;
    iVar2 = Expat_StringPool_StoreCString(param_1 + 0x1b0,param_2,param_3,param_4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    pcVar6 = (char *)(iVar2 + 1);
    puVar3 = (undefined4 *)Expat_HashTableLookup(param_1 + 0x188,pcVar6,0xc);
    if (puVar3 != (undefined4 *)0x0) {
      if ((char *)*puVar3 != pcVar6) {
        *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x1c0);
        return puVar3;
      }
      *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x1bc);
      if (*(char *)(param_1 + 0xec) != '\0') {
        cVar1 = *pcVar6;
        if ((((cVar1 == 'x') && (*(char *)(iVar2 + 2) == 'm')) && (*(char *)(iVar2 + 3) == 'l')) &&
           ((*(char *)(iVar2 + 4) == 'n' && (*(char *)(iVar2 + 5) == 's')))) {
          if (*(char *)(iVar2 + 6) == '\0') {
            puVar3[1] = param_1 + 0x1f8;
            *(undefined1 *)((int)puVar3 + 9) = 1;
            return puVar3;
          }
          if (*(char *)(iVar2 + 6) == ':') {
            uVar4 = Expat_HashTableLookup(param_1 + 0x19c,iVar2 + 7,8);
            puVar3[1] = uVar4;
            *(undefined1 *)((int)puVar3 + 9) = 1;
            return puVar3;
          }
        }
        iVar2 = 0;
        if (cVar1 != '\0') {
          while (cVar1 != ':') {
            cVar1 = pcVar6[iVar2 + 1];
            iVar2 = iVar2 + 1;
            if (cVar1 == '\0') {
              return puVar3;
            }
          }
          param_4 = 0;
          if (0 < iVar2) {
            do {
              if ((*(int *)(param_1 + 0x1bc) == *(int *)(param_1 + 0x1b8)) &&
                 (cVar1 = Expat_StringPool_Grow(param_1 + 0x1b0), cVar1 == '\0')) {
                return (undefined4 *)0x0;
              }
              **(char **)(param_1 + 0x1bc) = pcVar6[param_4];
              param_4 = param_4 + 1;
              *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + 1;
            } while (param_4 < iVar2);
          }
          if ((*(int *)(param_1 + 0x1bc) == *(int *)(param_1 + 0x1b8)) &&
             (cVar1 = Expat_StringPool_Grow(param_1 + 0x1b0), cVar1 == '\0')) {
            return (undefined4 *)0x0;
          }
          **(undefined1 **)(param_1 + 0x1bc) = 0;
          *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + 1;
          piVar5 = (int *)Expat_HashTableLookup(param_1 + 0x19c,*(undefined4 *)(param_1 + 0x1c0),8);
          puVar3[1] = piVar5;
          if (*piVar5 == *(int *)(param_1 + 0x1c0)) {
            *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x1bc);
            return puVar3;
          }
          *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1c0);
        }
      }
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}

