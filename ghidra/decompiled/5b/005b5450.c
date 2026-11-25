
/* protocol.md: named as code in this sentence */

undefined4 * WDataStore_AllocCopyWithLenPrefix(undefined4 *param_1,uint param_2,char param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)WDataStore_Alloc();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    if (param_1 != (undefined4 *)0x0) {
      puVar1[2] = puVar1 + 8;
    }
    if (param_3 == '\0') {
      uVar2 = (undefined1)(param_2 >> 8);
      if ((int)param_2 < 0x8000) {
        iVar4 = 2;
        _param_3 = 2;
        if (param_1 == (undefined4 *)0x0) {
          puVar1[2] = (int)puVar1 + 0x1e;
        }
        *(undefined1 *)puVar1[2] = uVar2;
        *(char *)(puVar1[2] + 1) = (char)param_2;
      }
      else {
        iVar4 = 3;
        _param_3 = 3;
        if (param_1 == (undefined4 *)0x0) {
          puVar1[2] = (int)puVar1 + 0x1d;
        }
        *(byte *)puVar1[2] = (byte)(param_2 >> 0x10) | 0x80;
        *(undefined1 *)(puVar1[2] + 1) = uVar2;
        *(char *)(puVar1[2] + 2) = (char)param_2;
      }
      if (param_1 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)(puVar1[2] + iVar4);
        for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar5 = *param_1;
          param_1 = param_1 + 1;
          puVar5 = puVar5 + 1;
        }
        for (uVar3 = param_2 & 3; iVar4 = _param_3, uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = *(undefined1 *)param_1;
          param_1 = (undefined4 *)((int)param_1 + 1);
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
      }
      puVar1[3] = iVar4 + param_2;
    }
    else {
      puVar5 = (undefined4 *)puVar1[2];
      for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *param_1;
        param_1 = param_1 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)param_1;
        param_1 = (undefined4 *)((int)param_1 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      puVar1[3] = param_2;
    }
    puVar1[4] = 0;
    puVar1[5] = param_2;
    puVar1[7] = 0;
  }
  puVar1[7] = param_2 + 0x23;
  if (DAT_00c2a3b8 != 0) {
    uVar3 = DAT_00c2a3b8;
    if (DAT_00c2a3b8 < DAT_00c2a3bc) {
      _rand();
      uVar3 = DAT_00c2a3b8;
      iVar4 = TheTruncateItCalls();
      uVar3 = uVar3 - iVar4;
    }
    iVar4 = thunk_ServerLink_TruncTickOrTsc();
    puVar1[6] = iVar4 + uVar3;
  }
  return puVar1;
}

