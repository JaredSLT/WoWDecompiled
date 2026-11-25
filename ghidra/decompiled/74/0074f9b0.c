
/* WARNING: Removing unreachable block (ram,0x0074f9c1) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall Direct3D_ReadDisableMMX_CpuHasMmx(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return CONCAT44(param_2,(uint)((*(uint *)(iVar1 + 8) & 0x800000) != 0));
}

