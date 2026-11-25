
int __fastcall
SBit_DecodeImageOrCompound(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4,uint *param_5,
            int param_6,int param_7,int param_8,byte *param_9)

{
  uint *puVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined1 local_18 [8];
  byte *local_10;
  undefined4 local_c;
  int local_8;
  
  iVar5 = param_8;
  local_c = *(undefined4 *)(param_8 + 0x1c);
  local_10 = param_2;
  param_8 = FT_Stream_Seek();
  if (param_8 != 0) {
    return param_8;
  }
  iVar4 = Bitmap_UnpackByShortFormat6(param_9);
  puVar1 = param_5;
  if (iVar4 != 0) {
    return iVar4;
  }
  param_8 = 0;
  if (param_5[3] != 0) goto LAB_007d9d20;
  param_5[1] = (uint)param_9[1];
  *param_5 = (uint)*param_9;
  switch(*(undefined1 *)(local_8 + 0x2e)) {
  case 1:
    *(undefined1 *)((int)param_5 + 0x12) = 1;
    param_5[2] = (int)(param_5[1] + 7) >> 3;
    break;
  case 2:
    *(undefined1 *)((int)param_5 + 0x12) = 3;
    uVar6 = (int)(param_5[1] + 3) >> 2;
    goto LAB_007d9cfb;
  default:
    goto switchD_007d9cbd_caseD_3;
  case 4:
    *(undefined1 *)((int)param_5 + 0x12) = 4;
    param_5[2] = (int)(param_5[1] + 1) >> 1;
    break;
  case 8:
    uVar6 = param_5[1];
    *(undefined1 *)((int)param_5 + 0x12) = 2;
LAB_007d9cfb:
    param_5[2] = uVar6;
  }
  if ((*param_5 * param_5[2] != 0) &&
     (param_8 = iVar4, param_8 = FT_Mem_AllocZero(param_5 + 3), param_8 == 0)) {
LAB_007d9d20:
    switch(*(undefined2 *)(local_10 + 6)) {
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
      iVar5 = Bitmap_OrRowsFromFrameByPitch(param_7,*(undefined1 *)(local_8 + 0x2e),*(undefined2 *)(local_10 + 6),
                           param_9,iVar5);
      return iVar5;
    default:
switchD_007d9cbd_caseD_3:
      param_8 = 3;
      break;
    case 8:
      thunk_FT_Stream_Seek();
    case 9:
      local_10 = (byte *)Stream_ReadBe16OrErr55();
      if (param_8 == 0) {
        param_5 = (uint *)((uint)local_10 & 0xffff);
        param_8 = FT_Mem_AllocZero(&param_4);
        if (param_8 == 0) {
          param_8 = FT_Stream_EnterFrame();
          if (param_8 == 0) {
            if ((short)local_10 != 0) {
              pbVar7 = (byte *)(param_4 + 3);
              do {
                param_9 = pbVar7;
                uVar3 = Cursor20_ReadBe16OrZero();
                *(undefined2 *)(pbVar7 + -3) = uVar3;
                bVar2 = Cursor20_ReadU8OrZero();
                param_9[-1] = bVar2;
                bVar2 = Cursor20_ReadU8OrZero();
                *param_9 = bVar2;
                pbVar7 = param_9 + 4;
                param_5 = (uint *)((int)param_5 - 1);
              } while (param_5 != (uint *)0x0);
              param_5 = (uint *)0x0;
              param_9 = pbVar7;
            }
            pbVar7 = local_10;
            FT_Stream_ExitFrame();
            param_9 = pbVar7;
            if ((short)pbVar7 != 0) {
              pcVar8 = (char *)(param_4 + 2);
              iVar4 = param_8;
              do {
                param_8 = iVar4;
                param_8 = Charmap_LookupCodeInRanges(&local_10,&param_5);
                if ((param_8 != 0) ||
                   (param_8 = SBit_DecodeImageOrCompound(param_3,param_5,puVar1,*pcVar8 + param_6,
                                           pcVar8[1] + param_7,iVar5,local_18), param_8 != 0))
                break;
                param_9 = param_9 + 0xffff;
                pcVar8 = pcVar8 + 4;
                iVar4 = 0;
              } while ((short)param_9 != 0);
            }
          }
          FT_Mem_FreeAndClear();
          return param_8;
        }
      }
    }
  }
  return param_8;
}

