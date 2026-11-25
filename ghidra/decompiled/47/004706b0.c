
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ChrClassesRec_RebuildPointersForClass(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar1 = 0;
  pbVar3 = DAT_00c0df8c;
  if (DAT_00c0df90 != 0) {
    do {
      if (((((-1 < (int)uVar1) && ((int)uVar1 < (int)DAT_00c0df90)) && (pbVar3 != (byte *)0x0)) &&
          (*pbVar3 == param_1)) && ((param_1 != 3 || (pbVar3[1] != 8)))) {
        iVar5 = iVar5 + 1;
      }
      uVar1 = uVar1 + 1;
      pbVar3 = pbVar3 + 8;
    } while (uVar1 < DAT_00c0df90);
  }
  if (iVar5 != DAT_00b42080) {
    if (iVar5 == 0) {
      ChrClassesRec_FreePointerBlock();
      _DAT_00b4207c = 0;
      DAT_00b42080 = 0;
      DAT_00b42084 = 0;
    }
    else {
      ChrClassesRec_SetPointerCapacity(iVar5);
      DAT_00b42080 = iVar5;
    }
  }
  uVar1 = 0;
  if (DAT_00c0df90 != 0) {
    iVar5 = 0;
    uVar4 = DAT_00c0df90;
    do {
      if ((((-1 < (int)uVar1) && ((int)uVar1 < (int)uVar4)) &&
          ((pbVar3 = DAT_00c0df8c + uVar1 * 8, pbVar3 != (byte *)0x0 && (*pbVar3 == param_1)))) &&
         ((param_1 != 3 || (pbVar3[1] != 8)))) {
        if (DAT_00c0def8 < (int)(uint)pbVar3[1]) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(DAT_00c0def4 + (uint)pbVar3[1] * 4);
        }
        *(undefined4 *)(iVar5 + DAT_00b42084) = uVar2;
        iVar5 = iVar5 + 4;
        uVar4 = DAT_00c0df90;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar4);
  }
  return;
}

