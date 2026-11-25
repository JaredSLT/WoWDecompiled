
uint __fastcall Sha1_InterleaveEvenOddDigests(undefined4 param_1,char *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  uint local_8;
  
  for (; (param_3 != 0 && (*param_2 == '\0')); param_2 = param_2 + 1) {
    param_3 = param_3 - 1;
  }
  if ((param_3 & 1) != 0) {
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
  }
  param_3 = param_3 >> 1;
  Crt_chkstk_Probe();
  uVar1 = 0;
  if (&stack0x00000000 != (undefined1 *)0x84) {
    if (param_3 != 0) {
      do {
        (&stack0xffffff7c)[uVar1] = param_2[uVar1 * 2];
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_3);
    }
    Grunt_Sha1StoreInitWords();
    Sha1_UpdateBytes(param_3);
    Sha1_WriteDigest20();
    uVar1 = 0;
    do {
      *(undefined1 *)(local_8 + uVar1 * 2) = local_1c[uVar1];
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x14);
    uVar1 = 0;
    if (param_3 != 0) {
      param_2 = param_2 + 1;
      do {
        (&stack0xffffff7c)[uVar1] = *param_2;
        uVar1 = uVar1 + 1;
        param_2 = param_2 + 2;
      } while (uVar1 < param_3);
    }
    Grunt_Sha1StoreInitWords();
    Sha1_UpdateBytes(param_3);
    Sha1_WriteDigest20();
    uVar2 = 0;
    puVar3 = (undefined1 *)(local_8 + 1);
    do {
      *puVar3 = local_1c[uVar2];
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 2;
      uVar1 = local_8;
    } while (uVar2 < 0x14);
  }
  return uVar1;
}

