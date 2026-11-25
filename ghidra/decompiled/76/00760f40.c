
uint * __fastcall SoftF32_StoreMantissaTable_DAT_00819128(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *param_2;
  uVar4 = (uVar1 & 0x7fffff) >> 0xd;
  puVar2 = (&PTR_s_to_open_console_device_007ffff0_0x10_00819128)[uVar4];
  iVar3 = -(uVar1 & 0x7f800000) -
          (int)((ulonglong)(uint)((int)puVar2 - *(int *)(&DAT_0081912c + uVar4 * 4)) *
                (ulonglong)(((uVar1 & 0x1fff) << 6 | uVar1 << 0x13) >> 0xd | uVar1 << 0x13) >> 0x20)
  ;
  *param_1 = ~((int)(puVar2 + iVar3 + 0x7e000000) >> 0x1f) &
             (uVar1 & 0x80000000 | (uint)(puVar2 + iVar3 + 0x7e800000));
  return param_1;
}

