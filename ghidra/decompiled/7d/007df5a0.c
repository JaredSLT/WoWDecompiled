
undefined4 __fastcall BsearchPackedKeyStoreShort_Field2a8(int param_1,int param_2,uint param_3,int *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (param_1 == 0) {
    return 0x23;
  }
  *param_4 = 0;
  param_4[1] = 0;
  iVar2 = *(int *)(param_1 + 0x2a8);
  if (iVar2 != 0) {
    param_3 = param_2 << 0x10 | param_3;
    iVar6 = *(int *)(param_1 + 0x2a0) + -1;
    if (-1 < iVar6) {
      while( true ) {
        iVar3 = (iVar6 - iVar5 >> 1) + iVar5;
        puVar1 = (undefined2 *)(iVar2 + iVar3 * 6);
        uVar4 = CONCAT22(*puVar1,*(undefined2 *)(iVar2 + 2 + iVar3 * 6));
        if (uVar4 == param_3) break;
        if (uVar4 < param_3) {
          iVar5 = iVar3 + 1;
        }
        else {
          iVar6 = iVar3 + -1;
        }
        if (iVar6 < iVar5) {
          return 0;
        }
      }
      *param_4 = (int)(short)puVar1[2];
    }
  }
  return 0;
}

