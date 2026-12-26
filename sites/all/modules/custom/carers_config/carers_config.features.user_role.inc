<?php

/**
 * @file
 * carers_config.features.user_role.inc
 */

/**
 * Implements hook_user_default_roles().
 */
function carers_config_user_default_roles() {
  $roles = array();

  // Exported role: administrator.
  $roles['administrator'] = array(
    'name' => 'administrator',
    'weight' => 11,
  );

  // Exported role: agency.
  $roles['agency'] = array(
    'name' => 'agency',
    'weight' => 6,
  );

  // Exported role: agency bronze.
  $roles['agency bronze'] = array(
    'name' => 'agency bronze',
    'weight' => 7,
  );

  // Exported role: agency gold.
  $roles['agency gold'] = array(
    'name' => 'agency gold',
    'weight' => 9,
  );

  // Exported role: agency silver.
  $roles['agency silver'] = array(
    'name' => 'agency silver',
    'weight' => 8,
  );

  // Exported role: carer.
  $roles['carer'] = array(
    'name' => 'carer',
    'weight' => 4,
  );

  // Exported role: carer active.
  $roles['carer active'] = array(
    'name' => 'carer active',
    'weight' => 5,
  );

  // Exported role: editor.
  $roles['editor'] = array(
    'name' => 'editor',
    'weight' => 10,
  );

  // Exported role: employer.
  $roles['employer'] = array(
    'name' => 'employer',
    'weight' => 2,
  );

  // Exported role: employer active.
  $roles['employer active'] = array(
    'name' => 'employer active',
    'weight' => 3,
  );

  return $roles;
}
