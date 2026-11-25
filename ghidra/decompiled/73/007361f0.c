
void __fastcall zlib_scan_tree(int param_1,int param_2,int param_3)

{
  short *psVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_c;
  
  uVar2 = *(ushort *)(param_2 + 2);
  local_c = 0xffffffff;
  iVar7 = 7;
  iVar8 = 4;
  if (uVar2 == 0) {
    iVar7 = 0x8a;
    iVar8 = 3;
  }
  *(undefined2 *)(param_2 + 6 + param_3 * 4) = 0xffff;
  if (-1 < param_3) {
    puVar5 = (ushort *)(param_2 + 6);
    param_3 = param_3 + 1;
    iVar6 = 0;
    uVar3 = (uint)uVar2;
    do {
      iVar6 = iVar6 + 1;
      uVar4 = (uint)*puVar5;
      if ((iVar7 <= iVar6) || (uVar3 != uVar4)) {
        if (iVar6 < iVar8) {
          psVar1 = (short *)(param_1 + 0xa74 + uVar3 * 4);
          *psVar1 = *psVar1 + (short)iVar6;
        }
        else if (uVar3 == 0) {
          if (iVar6 < 0xb) {
            *(short *)(param_1 + 0xab8) = *(short *)(param_1 + 0xab8) + 1;
          }
          else {
            *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
          }
        }
        else {
          if (uVar3 != local_c) {
            psVar1 = (short *)(param_1 + 0xa74 + uVar3 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(param_1 + 0xab4) = *(short *)(param_1 + 0xab4) + 1;
        }
        iVar6 = 0;
        local_c = uVar3;
        if (uVar4 == 0) {
          iVar7 = 0x8a;
          iVar8 = 3;
        }
        else if (uVar3 == uVar4) {
          iVar7 = 6;
          iVar8 = 3;
        }
        else {
          iVar7 = 7;
          iVar8 = 4;
        }
      }
      puVar5 = puVar5 + 2;
      param_3 = param_3 + -1;
      uVar3 = uVar4;
    } while (param_3 != 0);
  }
  return;
}

