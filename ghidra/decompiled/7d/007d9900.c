
undefined4 __fastcall Charmap_LookupCodeInRanges(uint param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  
  if ((*(ushort *)(param_2 + 10) <= param_1) && (param_1 <= *(ushort *)((int)param_2 + 0x2a))) {
    puVar1 = (ushort *)param_2[1];
    puVar4 = puVar1 + *param_2 * 0x14;
    if (puVar1 != (ushort *)0x0) {
      for (; puVar1 < puVar4; puVar1 = puVar1 + 0x14) {
        if ((*puVar1 <= param_1) && (param_1 <= puVar1[1])) {
          uVar2 = (short)param_1 - *puVar1;
          switch(puVar1[2]) {
          case 1:
          case 3:
            *param_4 = *(int *)(*(int *)(puVar1 + 0xe) + (uint)uVar2 * 4);
            *param_3 = puVar1;
            return 0;
          case 2:
            *param_4 = *(int *)(puVar1 + 6) * (uint)uVar2 + *(int *)(puVar1 + 4);
            *param_3 = puVar1;
            return 0;
          case 4:
          case 5:
            uVar3 = 0;
            if (*(uint *)(puVar1 + 0xc) != 0) {
              puVar4 = *(ushort **)(puVar1 + 0x10);
              do {
                if (*puVar4 == param_1) {
                  if (puVar1[2] != 4) {
                    *param_4 = *(int *)(puVar1 + 6) * uVar3 + *(int *)(puVar1 + 4);
                    *param_3 = puVar1;
                    return 0;
                  }
                  *param_4 = *(int *)(*(int *)(puVar1 + 0xe) + uVar3 * 4);
                  *param_3 = puVar1;
                  return 0;
                }
                uVar3 = uVar3 + 1;
                puVar4 = puVar4 + 1;
              } while (uVar3 < *(uint *)(puVar1 + 0xc));
            }
          }
          break;
        }
      }
    }
  }
  *param_3 = 0;
  *param_4 = 0;
  return 6;
}

