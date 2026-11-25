
int __fastcall Face_LoadFmtOffsetOrBe16Rows(ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = param_1[2];
  switch(uVar1) {
  case 1:
  case 3:
    iVar5 = (uint)param_1[1] - (uint)*param_1;
    *(int *)(param_1 + 0xc) = iVar5 + 1;
    iVar3 = FT_Mem_AllocZero(param_1 + 0xe);
    if ((iVar3 == 0) && (iVar3 = FT_Stream_EnterFrame(), iVar3 == 0)) {
      uVar4 = 0;
      if (iVar5 != -2) {
        do {
          if (uVar1 == 1) {
            uVar2 = Cursor20_ReadBe32OrZero();
          }
          else {
            uVar2 = Cursor20_ReadBe16OrZero();
            uVar2 = uVar2 & 0xffff;
          }
          *(uint *)(*(int *)(param_1 + 0xe) + uVar4 * 4) = *(int *)(param_1 + 4) + uVar2;
          uVar4 = uVar4 + 1;
        } while (uVar4 < iVar5 + 2U);
      }
      FT_Stream_ExitFrame();
      return 0;
    }
    break;
  case 2:
    iVar3 = Stream_StoreTagCUnpackIfNull();
    return iVar3;
  case 4:
    iVar3 = Face18_LoadCountedBe16Rows(1);
    return iVar3;
  case 5:
    iVar3 = Stream_StoreTagCUnpackIfNull();
    if ((iVar3 == 0) && (iVar3 = Face18_LoadCountedBe16Rows(0), iVar3 == 0)) {
      return 0;
    }
    return 1;
  default:
    iVar3 = 3;
  }
  return iVar3;
}

