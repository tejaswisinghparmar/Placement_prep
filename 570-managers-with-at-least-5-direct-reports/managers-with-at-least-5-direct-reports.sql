select e.name from employee as e left join (select managerId, count(managerId) as cnt from employee group by managerId) as m
on m.managerId = e.id
where cnt >=5
