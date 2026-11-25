
undefined4 Expat_StringPool_AppendNsContext(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_14 [8];
  int local_c;
  char local_5;
  
  local_5 = '\0';
  if (*(int *)(param_1 + 0x1fc) != 0) {
    if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
       (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
      return 0;
    }
    **(undefined1 **)(param_1 + 0x254) = 0x3d;
    iVar2 = *(int *)(param_1 + 0x254) + 1;
    *(int *)(param_1 + 0x254) = iVar2;
    iVar3 = *(int *)(*(int *)(param_1 + 0x1fc) + 0x14);
    if (*(char *)(param_1 + 0x280) != '\0') {
      iVar3 = iVar3 + -1;
    }
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        if ((iVar2 == *(int *)(param_1 + 0x250)) &&
           (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
          return 0;
        }
        **(undefined1 **)(param_1 + 0x254) =
             *(undefined1 *)(iVar5 + *(int *)(*(int *)(param_1 + 0x1fc) + 0x10));
        iVar2 = *(int *)(param_1 + 0x254) + 1;
        iVar5 = iVar5 + 1;
        *(int *)(param_1 + 0x254) = iVar2;
      } while (iVar5 < iVar3);
    }
    local_5 = '\x01';
  }
  SetCursorSpanToBasePlusCountTimes4(local_14,param_1 + 0x19c);
  puVar4 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_14);
  while (puVar4 != (undefined4 *)0x0) {
    if (puVar4[1] != 0) {
      if (local_5 != '\0') {
        if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
           (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
          return 0;
        }
        **(undefined1 **)(param_1 + 0x254) = 0xc;
        *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
      }
      pcVar6 = (char *)*puVar4;
      cVar1 = *pcVar6;
      while (cVar1 != '\0') {
        if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
           (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
          return 0;
        }
        **(char **)(param_1 + 0x254) = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
        cVar1 = *pcVar6;
      }
      if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
         (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
        return 0;
      }
      **(undefined1 **)(param_1 + 0x254) = 0x3d;
      iVar2 = *(int *)(param_1 + 0x254) + 1;
      *(int *)(param_1 + 0x254) = iVar2;
      iVar3 = *(int *)(puVar4[1] + 0x14);
      if (*(char *)(param_1 + 0x280) != '\0') {
        iVar3 = iVar3 + -1;
      }
      iVar5 = 0;
      local_c = iVar3;
      if (0 < iVar3) {
        do {
          if ((iVar2 == *(int *)(param_1 + 0x250)) &&
             (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), iVar3 = local_c, cVar1 == '\0')) {
            return 0;
          }
          **(undefined1 **)(param_1 + 0x254) = *(undefined1 *)(iVar5 + *(int *)(puVar4[1] + 0x10));
          iVar2 = *(int *)(param_1 + 0x254) + 1;
          iVar5 = iVar5 + 1;
          *(int *)(param_1 + 0x254) = iVar2;
        } while (iVar5 < iVar3);
      }
      local_5 = '\x01';
    }
    puVar4 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_14);
  }
  SetCursorSpanToBasePlusCountTimes4(local_14,param_1 + 0x160);
  puVar4 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_14);
  while (puVar4 != (undefined4 *)0x0) {
    if (*(char *)(puVar4 + 7) != '\0') {
      if (local_5 != '\0') {
        if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
           (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
          return 0;
        }
        **(undefined1 **)(param_1 + 0x254) = 0xc;
        *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
      }
      pcVar6 = (char *)*puVar4;
      cVar1 = *pcVar6;
      while (cVar1 != '\0') {
        if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
           (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
          return 0;
        }
        **(char **)(param_1 + 0x254) = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
        cVar1 = *pcVar6;
      }
      local_5 = '\x01';
    }
    puVar4 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_14);
  }
  if ((*(int *)(param_1 + 0x254) == *(int *)(param_1 + 0x250)) &&
     (cVar1 = Expat_StringPool_Grow(param_1 + 0x248), cVar1 == '\0')) {
    return 0;
  }
  **(undefined1 **)(param_1 + 0x254) = 0;
  *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
  return *(undefined4 *)(param_1 + 600);
}

