
void __fastcall LimbVec_AppendDecimalDigits(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  char local_c;
  
  iVar1 = param_3 + *(int *)(param_3 + 0x140) * 0x14;
  *(int *)(param_3 + 0x140) = *(int *)(param_3 + 0x140) + 1;
  AssignU32Vec_Via_646320(param_2);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  param_1[1] = 0;
  do {
    LimbVec_DivU64StoreRem(iVar1,10,0);
    ByteSpan_GrowExtraCap256(1,1);
    pcVar5 = (char *)(param_1[2] + param_1[1]);
    param_1[1] = param_1[1] + 1;
    if (pcVar5 != (char *)0x0) {
      *pcVar5 = local_c + '0';
    }
    iVar6 = LimbVec_TrimThenCmpSmall();
  } while (iVar6 != 0);
  uVar10 = param_1[1];
  uVar9 = uVar10 >> 1;
  if (uVar9 != 0) {
    uVar7 = 0;
    do {
      uVar4 = param_1[2];
      puVar2 = (undefined1 *)((uVar4 - uVar7) + -1 + uVar10);
      uVar3 = *(undefined1 *)(uVar4 + uVar7);
      *(undefined1 *)(uVar4 + uVar7) = *puVar2;
      uVar7 = uVar7 + 1;
      *puVar2 = uVar3;
    } while (uVar7 < uVar9);
  }
  uVar10 = param_1[1] + 1;
  if (*param_1 < uVar10) {
    uVar9 = param_1[3];
    if (uVar9 == 0) {
      if (uVar10 < 0x100) {
        uVar9 = uVar10;
        for (uVar7 = param_1[1] & uVar10; uVar7 != 0; uVar7 = uVar7 - 1 & uVar7) {
          uVar9 = uVar7;
        }
        if (uVar9 == 0) {
          uVar9 = 1;
        }
      }
      else {
        param_1[3] = 0x100;
        uVar9 = 0x100;
      }
    }
    uVar8 = UInt_RoundUpToMultiple(uVar10,uVar9);
    ByteBuf_ReallocTagE(uVar8);
  }
  uVar10 = param_1[1];
  param_1[1] = uVar10 + 1;
  *(undefined1 *)(param_1[2] + uVar10) = 0;
  *(int *)(param_3 + 0x140) = *(int *)(param_3 + 0x140) + -1;
  return;
}

