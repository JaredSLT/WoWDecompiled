
int __fastcall
Texture_TryTwoExtsTgaThenBlp(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,int *param_6
            ,undefined4 param_7)

{
  uint uVar1;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = param_2;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_4 == (undefined4 *)0x0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  local_8 = 0;
  local_14 = 1;
  local_c = 2;
  uVar1 = Path_CopyStemReturn0IfTga(&local_1c);
  local_18 = 0;
  do {
    SStr_CopyCapped(local_1c,(&PTR_DAT_00835248)[uVar1],0x7fffffff);
    if (uVar1 == 0) {
      Texture_LoadTgaBaseAndAvgMips(&local_8,local_10,param_3,&local_14,param_5,param_7,&local_c);
    }
    else if (uVar1 == 1) {
      Blp2_OpenHalveDecodeMips(&local_8,local_10,param_3,&local_14,param_5,param_7,&local_c);
    }
    if (local_8 != 0) goto LAB_004491cf;
    uVar1 = uVar1 + 1 & 0x80000001;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
    }
    local_18 = local_18 + 1;
  } while (local_18 < 2);
  if (param_6 != (int *)0x0) {
    (**(code **)(*param_6 + 0xc))(param_6,3,s_Error_loading_texure_file___s___u_008355bc,param_1);
  }
LAB_004491cf:
  *param_4 = local_c;
  return local_8;
}

