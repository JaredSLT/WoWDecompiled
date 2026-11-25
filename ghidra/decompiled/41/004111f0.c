
/* WARNING: Removing unreachable block (ram,0x004114ca) */
/* WARNING: Removing unreachable block (ram,0x004114d3) */
/* WARNING: Removing unreachable block (ram,0x00411568) */
/* WARNING: Removing unreachable block (ram,0x00411650) */
/* WARNING: Removing unreachable block (ram,0x00411577) */
/* WARNING: Removing unreachable block (ram,0x00411594) */
/* WARNING: Removing unreachable block (ram,0x0041157f) */
/* WARNING: Removing unreachable block (ram,0x00411585) */
/* WARNING: Removing unreachable block (ram,0x00411588) */
/* WARNING: Removing unreachable block (ram,0x00411597) */
/* WARNING: Removing unreachable block (ram,0x00411646) */
/* WARNING: Removing unreachable block (ram,0x004115a1) */
/* WARNING: Removing unreachable block (ram,0x004115a7) */
/* WARNING: Removing unreachable block (ram,0x004115af) */
/* WARNING: Removing unreachable block (ram,0x004115cc) */
/* WARNING: Removing unreachable block (ram,0x004115ce) */
/* WARNING: Removing unreachable block (ram,0x004115d6) */
/* WARNING: Removing unreachable block (ram,0x004115d9) */
/* WARNING: Removing unreachable block (ram,0x004115de) */
/* WARNING: Removing unreachable block (ram,0x004115e1) */
/* WARNING: Removing unreachable block (ram,0x00411618) */
/* WARNING: Removing unreachable block (ram,0x00411628) */
/* WARNING: Removing unreachable block (ram,0x0041161f) */
/* WARNING: Removing unreachable block (ram,0x004115e8) */
/* WARNING: Removing unreachable block (ram,0x004115ef) */
/* WARNING: Removing unreachable block (ram,0x004115fb) */
/* WARNING: Removing unreachable block (ram,0x00411661) */
/* WARNING: Removing unreachable block (ram,0x00411667) */
/* WARNING: Removing unreachable block (ram,0x00411601) */
/* WARNING: Removing unreachable block (ram,0x00411676) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Crt_ParseTextToLd12(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_60 [44];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = local_60;
  local_2c = 0;
  local_1c = 1;
  local_8 = 0;
  local_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_34 = 0;
  local_20 = 0;
  local_c = 0;
  local_18 = 0;
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
                    /* WARNING: Could not recover jumptable at 0x00411253. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*_switchdataD_00411691)();
  return uVar2;
}

