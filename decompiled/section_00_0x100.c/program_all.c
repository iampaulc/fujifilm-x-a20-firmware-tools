// Panasonic Lumix MN103S - Full Decompiled Program (section_00_0x100.bin)
// Total functions: 24

// === Reset @ 0x00000000 (size=4) ===

void Reset(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000020)();
  return;
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

void UndefinedInstruction(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000024)();
  return;
}


// === SupervisorCall @ 0x00000008 (size=4) ===

void SupervisorCall(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000028)();
  return;
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

void PrefetchAbort(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000000c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000002c)();
  return;
}


// === DataAbort @ 0x00000010 (size=4) ===

void DataAbort(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000030)();
  return;
}


// === NotUsed @ 0x00000014 (size=4) ===

void NotUsed(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// === IRQ @ 0x00000018 (size=4) ===

void IRQ(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000038)();
  return;
}


// === FIQ @ 0x0000001c (size=4) ===

void FIQ(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000001c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000003c)();
  return;
}


// === FUN_00002000 @ 0x00002000 (size=12) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00002000(void)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    software_interrupt(0xd128e3);
  }
  software_interrupt(0xd255e5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000021f0 @ 0x000021f0 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000021f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_r9;
  bool in_ZR;
  
  if (in_ZR) {
    *unaff_r9 = param_2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0000223c @ 0x0000223c (size=28) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0000223c(int param_1)

{
  bool in_NG;
  char in_OV;
  undefined4 in_cr1;
  
  if (in_NG != (bool)in_OV) {
    coprocessor_store(0,in_cr1,param_1 + 900);
  }
  if (in_NG) {
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00002288 @ 0x00002288 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00002288(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000022d4 @ 0x000022d4 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000022d4(uint param_1)

{
  uint unaff_r6;
  uint unaff_r10;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  
  if (!(bool)in_CY) {
    unaff_r10 = (param_1 >> (unaff_r6 & 0xff)) - 0x22dd;
  }
  coproc_movefrom_Control();
  if (!in_ZR && in_NG == in_OV) {
    in_NG = (int)(unaff_r10 ^ 0xc000003f) < 0;
    in_ZR = (unaff_r10 ^ 0xc000003f) == 0;
    in_CY = 1;
  }
  if (!in_ZR && in_NG == in_OV) {
    in_ZR = param_1 == 0x38c00000;
    in_CY = false;
  }
  if (!(bool)in_CY) {
    software_interrupt(0x10dfe3);
  }
  if ((bool)in_CY && !in_ZR) {
    func_0x00ffdaf4();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000022d8 @ 0x000022d8 (size=20) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000022d8(int param_1)

{
  uint unaff_r10;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  
  coproc_movefrom_Control();
  if (!in_ZR && in_NG == in_OV) {
    in_NG = (int)(unaff_r10 ^ 0xc000003f) < 0;
    in_ZR = (unaff_r10 ^ 0xc000003f) == 0;
    in_CY = 1;
  }
  if (!in_ZR && in_NG == in_OV) {
    in_ZR = param_1 == 0x38c00000;
    in_CY = false;
  }
  if (!(bool)in_CY) {
    software_interrupt(0x10dfe3);
  }
  if ((bool)in_CY && !in_ZR) {
    func_0x00ffdaf4();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000063ac @ 0x000063ac (size=92) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000063ac(uint *param_1,undefined1 *param_2,undefined4 param_3,undefined1 param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined1 extraout_r3;
  byte *unaff_r4;
  uint unaff_r6;
  uint unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  undefined2 *unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  byte in_CY;
  char in_OV;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined8 uVar3;
  
  if (!(bool)in_CY || (bool)in_ZR) {
    if ((bool)in_CY && !(bool)in_ZR) {
      unaff_r10 = (uint *)(unaff_r11 | 0x7f);
    }
    if (!(bool)in_NG) {
      unaff_r6 = ((uint)param_1 >> 0x11) + 0x63bc + (uint)in_CY;
    }
    if (!(bool)in_OV) {
      software_interrupt(0x2800ff);
    }
    if (!(bool)in_NG) {
      param_1 = (uint *)(uint)*unaff_r4;
    }
    coprocessor_storelong2(0xb,in_cr10,param_2 + 0xc4);
    if (!(bool)in_CY || (bool)in_ZR) {
      unaff_r9 = unaff_r9 & 0xffff | 0xe60000;
    }
    if (in_NG == in_OV) {
      uVar1 = (unaff_r11 + ((uint)param_1 >> 0x19)) * 0x200000;
      in_CY = 0xffff9c2b < uVar1;
      in_OV = SCARRY4(uVar1,0x63d4);
      unaff_r10 = (uint *)(uVar1 + 0x63d4);
      in_NG = (int)unaff_r10 < 0;
      in_ZR = unaff_r10 == (uint *)0x0;
    }
    if ((bool)in_NG) {
      unaff_r6 = (int)param_1 + in_CY + 0x300;
    }
    if (in_NG == in_OV) {
      unaff_lr = (undefined2 *)0x63d8;
      uVar3 = func_0xfff2e648();
      param_2 = (undefined1 *)((ulonglong)uVar3 >> 0x20);
      param_1 = (uint *)uVar3;
      param_4 = extraout_r3;
    }
    if (in_NG == in_OV) {
      unaff_r10 = (uint *)((int)unaff_r10 + ((uint)param_1 >> 0x11));
      *unaff_r10 = unaff_r11;
      unaff_lr = (undefined2 *)(((uint)param_1 >> 5) - unaff_r11);
    }
    puVar2 = param_1;
    if ((bool)in_CY && !(bool)in_ZR) {
      puVar2 = (uint *)((int)param_1 + ((uint)param_1 >> 0xf | (int)param_1 << 0x11));
      *param_1 = unaff_r11;
    }
    if (!(bool)in_ZR && in_NG == in_OV) {
      software_interrupt(0xa0a087);
    }
    if ((bool)in_CY && !(bool)in_ZR) {
      *param_2 = param_4;
    }
    if ((bool)in_ZR) {
      *unaff_lr = (short)unaff_r10;
      unaff_r9 = unaff_r6 & (uint)puVar2 >> 3;
    }
    if ((bool)in_CY && !(bool)in_ZR) {
      uRam00006400 = unaff_r9;
    }
    coprocessor_store2(3,in_cr13,iRam000063f0 + 0x234);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00069af8 @ 0x00069af8 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00069af8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0010d32c @ 0x0010d32c (size=48) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0010d32c(undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  uint unaff_r5;
  uint unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  undefined1 *puVar3;
  uint *unaff_lr;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr1;
  undefined4 in_cr14;
  undefined1 auStack_20 [4];
  
  puVar3 = auStack_20;
  if (in_NG) {
    coprocessor_loadlong(2,in_cr1,unaff_lr + 0xef);
  }
  uVar1 = (uint)((ulonglong)
                 (CONCAT44(param_1,unaff_r4) +
                 (longlong)(short)((uint)param_3 >> 0x10) *
                 (longlong)(short)((uint)unaff_lr >> 0x10)) >> 0x20);
  if (in_CY) {
    unaff_r5 = *unaff_lr;
  }
  uVar2 = uVar1;
  if (!in_ZR && in_NG == (bool)in_OV) {
    uVar2 = uVar1 + (int)param_2 * 0x40;
    puVar3 = *(undefined1 **)uVar1;
  }
  if (in_NG) {
    coprocessor_loadlong(5,in_cr14,unaff_r11 + -0x3c4);
  }
  if (in_CY && !in_ZR) {
    uVar2 = uVar2 + 0x38;
    coprocessor_storelong(5,in_cr1,uVar2);
  }
  if (!in_ZR) {
    *param_2 = uVar2;
    param_2[1] = param_4;
    param_2[2] = unaff_r5;
    param_2[3] = 0xffffffdf;
    param_2[4] = unaff_r7;
    param_2[5] = (uint)puVar3;
  }
  if (in_ZR || in_NG != (bool)in_OV) {
    in_CY = 0x3c3fffff < unaff_r8;
  }
  if (in_CY && CARRY4((uint)puVar3,uVar2 >> 0xf | uVar2 << 0x11)) {
    software_interrupt(0xb51355);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0018db9c @ 0x0018db9c (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0018db9c(int param_1)

{
  bool in_NG;
  undefined4 in_cr15;
  
  if (in_NG) {
    coprocessor_loadlong(0xf,in_cr15,param_1 + 0x220);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_001e43d0 @ 0x001e43d0 (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_001e43d0(void)

{
  int unaff_r10;
  undefined4 in_cr8;
  
  coprocessor_loadlong2(0xf,in_cr8,unaff_r10 + -0x1fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00207a88 @ 0x00207a88 (size=20) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00207a88(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint unaff_r11;
  bool in_NG;
  undefined1 in_ZR;
  byte in_CY;
  byte bVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  bVar2 = in_CY;
  if (!in_NG) {
    uVar1 = unaff_r11 >> 0x19;
    bVar2 = CARRY4(param_3,uVar1) || CARRY4(param_3 + uVar1,(uint)in_CY);
    in_ZR = param_3 + uVar1 + (uint)in_CY == 0;
  }
  if ((bool)in_ZR) {
    coprocessor_moveto2(7,7,param_1,param_1,in_cr13);
  }
  if (!(bool)bVar2) {
    coprocessor_store(0,in_cr0,unaff_r11 + 0x3ec);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_002927a8 @ 0x002927a8 (size=12) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_002927a8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0032a180 @ 0x0032a180 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0032a180(void)

{
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr15;
  
  if (!in_CY || in_ZR) {
    software_interrupt(0x1fdf6c);
  }
  if (!in_ZR && in_NG == in_OV) {
    coprocessor_storelong(0xc,in_cr6,0x32a190);
  }
  if (in_NG == in_OV) {
    coprocessor_function(8,5,0,in_cr6,in_cr15,in_cr3);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00331a18 @ 0x00331a18 (size=76) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00331a48) */
/* WARNING: Removing unreachable block (ram,0x00331cbc) */
/* WARNING: Removing unreachable block (ram,0x00331cc0) */
/* WARNING: Removing unreachable block (ram,0x00331cc4) */
/* WARNING: Removing unreachable block (ram,0x00331cc8) */

void FUN_00331a18(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  undefined4 *unaff_lr;
  undefined4 unaff_pc;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr15;
  undefined1 auStack_90 [128];
  
  puVar2 = param_4;
  if (!in_ZR) {
    puVar2 = param_4 + 0x3b7;
    *param_4 = unaff_pc;
  }
  if (!in_ZR && in_NG == in_OV) {
    coprocessor_load(0,in_cr0,*(undefined4 *)(param_1 + 0x454));
  }
  if (in_ZR) {
    *(char *)puVar2 = (char)*(undefined4 *)(param_1 + 0x454);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (uint)unaff_lr ^ unaff_r9 >> (param_3 & 0xff);
  if (!in_OV) {
    coprocessor_function(6,0xc,2,in_cr1,in_cr0,in_cr15);
  }
  if (!in_CY) {
    coprocessor_moveto(2,5,6,uVar1,in_cr8,in_cr9);
  }
  if (!in_NG) {
    coprocessor_moveto(5,5,4,unaff_lr,in_cr8,in_cr15);
  }
  software_interrupt(0x3170f0);
  if (!in_OV) {
    *unaff_lr = 0x331a58;
    unaff_lr[-1] = auStack_90 + 0x80;
    unaff_lr[-2] = unaff_r7 + -0x808;
    unaff_lr[-3] = unaff_r6;
    unaff_lr[-4] = unaff_r5;
    unaff_lr[-5] = param_3;
    unaff_lr[-6] = uVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00339890 @ 0x00339890 (size=24) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00339890(int param_1)

{
  bool in_NG;
  bool in_CY;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  if (in_NG) {
    coprocessor_loadlong(0,in_cr3,param_1 + 0x2fc);
  }
  if (in_CY) {
    coprocessor_movefromRt(0,0xc,in_cr0);
    coprocessor_movefromRt2(0,0xc,in_cr0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


