
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CTexture_LogUnusedFormats(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  int local_24;
  int iStack_c;
  uint local_8;
  
  thunk_StormLog_VPrintStampAndFlush(param_1,s__________________________________008357e8);
  uVar3 = 0;
  local_8 = 0;
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  do {
    iStack_c = 5;
    do {
      uVar2 = *(uint *)((int)&DAT_00b05bf0 + uVar3);
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        uVar2 = 0;
      }
      for (; ((uVar2 & 1) == 0 && (uVar2 != 0));
          uVar2 = *(uint *)(*(int *)((int)&DAT_00b05be8 + uVar3) + uVar2 + 4)) {
        Fields24_CopyNineIntoOutIfPtr();
        thunk_StormLog_VPrintStampAndFlush(param_1,s_Format___s_Size___dx_d_Filter____008357c4,
                     s_GxTex_Unknown_00835280 + local_24 * 0x20,local_30,local_2c);
        iVar1 = GxFmt_SumBlockMipBytes_0080264c(local_30,local_2c);
        local_8 = local_8 + iVar1;
      }
      uVar3 = uVar3 + 0xc;
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
  } while (uVar3 < 300);
  thunk_StormLog_VPrintStampAndFlush(param_1,s__________________________________008357e8);
  thunk_StormLog_VPrintStampAndFlush(param_1,s_Total_unused_texture_in_Mbytes____0083579c,
               (double)((float)local_8 * _DAT_008026bc));
  thunk_StormLog_VPrintStampAndFlush(param_1,s__________________________________008357e8);
  return;
}

